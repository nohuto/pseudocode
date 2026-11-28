/*
 * XREFs of sub_180550520 @ 0x180550520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC628 @ 0x1800AC628 (sub_1800AC628.c)
 *     sub_180542348 @ 0x180542348 (sub_180542348.c)
 */

BOOL __fastcall sub_180550520(__int64 *a1)
{
  HWND v2; // rcx
  BOOL result; // eax

  sub_1800AC628(a1);
  sub_180542348((__int64)(a1 - 47));
  v2 = (HWND)*(a1 - 18);
  result = 0;
  if ( !v2 )
  {
    v2 = 0LL;
    if ( a1[2] )
      v2 = (HWND)a1[2];
  }
  *(a1 - 18) = 0LL;
  a1[2] = 0LL;
  *(a1 - 17) = 0LL;
  if ( v2 )
    return DestroyWindow(v2);
  return result;
}
