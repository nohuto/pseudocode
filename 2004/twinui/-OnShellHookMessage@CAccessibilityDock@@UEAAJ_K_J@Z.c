/*
 * XREFs of ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x180084BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x180115348 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 */

__int64 __fastcall CAccessibilityDock::OnShellHookMessage(CAccessibilityDock *this, __int64 a2, __int64 a3)
{
  if ( *((_QWORD *)this + 4) && a3 == *((_QWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 112));
  }
  return 0LL;
}
