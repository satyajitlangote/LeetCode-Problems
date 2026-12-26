
import java.util.*;

class Solution {
    public int flipLights(int n, int presses) {

        Set<String> set = new HashSet<>();

        int len = Math.min(n, 6);

       
        for (int mask = 0; mask < 16; mask++) {

            int count = Integer.bitCount(mask);

            if (count > presses ||
                (presses - count) % 2 != 0) {
                continue;
            }

            StringBuilder sb = new StringBuilder();

            
            for (int i = 1; i <= len; i++) {

                boolean on = true;

                if ((mask & 1) != 0) {
                    on = !on;
                }

               
                if ((mask & 2) != 0 && i % 2 == 0) {
                    on = !on;
                }

                
                if ((mask & 4) != 0 && i % 2 == 1) {
                    on = !on;
                }

                
                if ((mask & 8) != 0 && (i - 1) % 3 == 0) {
                    on = !on;
                }

                sb.append(on ? '1' : '0');
            }

            set.add(sb.toString());
        }

        return set.size();
    }
}
