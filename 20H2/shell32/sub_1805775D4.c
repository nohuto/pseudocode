/*
 * XREFs of sub_1805775D4 @ 0x1805775D4
 * Callers:
 *     sub_180578CF0 @ 0x180578CF0 (sub_180578CF0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1805775D4(_QWORD *a1, HWND a2)
{
  a1[1] = 0LL;
  *a1 = off_1805D2BD0;
  a1[2] = a2;
  a1[1] = GetDC(a2);
  return a1;
}
