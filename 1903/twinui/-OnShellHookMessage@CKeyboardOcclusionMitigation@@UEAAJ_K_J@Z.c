/*
 * XREFs of ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x1800284E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002850C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::OnShellHookMessage(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 msg,
        HWND__ *msgParam)
{
  if ( msg == 19 || msg == 23 )
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)((char *)this - 64), msgParam);
  return 0LL;
}
