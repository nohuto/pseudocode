/*
 * XREFs of sub_18055BF40 @ 0x18055BF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18055BB8C @ 0x18055BB8C (sub_18055BB8C.c)
 */

LPVOID __fastcall sub_18055BF40(LPVOID lpMem, char a2)
{
  sub_18055BB8C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
