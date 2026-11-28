/*
 * XREFs of sub_180542950 @ 0x180542950
 * Callers:
 *     sub_180531430 @ 0x180531430 (sub_180531430.c)
 *     sub_1805399B0 @ 0x1805399B0 (sub_1805399B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180542950(__int64 a1)
{
  HWND v2; // rcx

  v2 = *(HWND *)(a1 + 56);
  if ( v2 )
  {
    DestroyWindow(v2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return 0LL;
}
