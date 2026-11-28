/*
 * XREFs of sub_1805125B0 @ 0x1805125B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1803C20C0 @ 0x1803C20C0 (sub_1803C20C0.c)
 */

LPVOID __fastcall sub_1805125B0(LPVOID lpMem, char a2)
{
  sub_1803C20C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
