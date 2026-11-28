/*
 * XREFs of sub_1804E4EF0 @ 0x1804E4EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E4EF0(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 48) == 2 )
    *(_DWORD *)(a1 + 48) = 0;
  InvalidateRect(*(HWND *)(a1 + 8), 0LL, 1);
  UpdateWindow(*(HWND *)(a1 + 8));
  return 0LL;
}
