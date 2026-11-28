/*
 * XREFs of sub_1804E3C98 @ 0x1804E3C98
 * Callers:
 *     sub_1800BB9C0 @ 0x1800BB9C0 (sub_1800BB9C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E3C98(HWND a1)
{
  HWND Window; // rbx

  Window = GetWindow(a1, 2u);
  if ( !Window || Window == GetShellWindow() )
    return 1LL;
  return (__int64)Window;
}
