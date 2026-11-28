/*
 * XREFs of sub_1800ADB0C @ 0x1800ADB0C
 * Callers:
 *     sub_18013EBF0 @ 0x18013EBF0 (sub_18013EBF0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void sub_1800ADB0C()
{
  if ( xmmword_1806D8128 )
  {
    CoTaskMemFree(xmmword_1806D8128);
    xmmword_1806D8128 = 0LL;
  }
  *(&xmmword_1806D8128 + 1) = 0LL;
  qword_1806D8140 = 0LL;
}
