/*
 * XREFs of ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x1800681B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800681DC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::OnShellHookMessage(
        CKeyboardOcclusionMitigation *this,
        __int64 a2,
        HWND a3)
{
  if ( a2 == 19 || a2 == 23 )
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)((char *)this - 64), a3);
  return 0LL;
}
