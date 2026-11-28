/*
 * XREFs of ?s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z @ 0x1804BAE3C
 * Callers:
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z @ 0x180121C5C (-_FixZOrder@CZOrderManager@@AEAAJ_N0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CZOrderManager::s_GetWindowAfter(HWND a1)
{
  HWND Window; // rbx

  Window = GetWindow(a1, 2u);
  if ( !Window || Window == GetShellWindow() )
    return 1LL;
  return (__int64)Window;
}
