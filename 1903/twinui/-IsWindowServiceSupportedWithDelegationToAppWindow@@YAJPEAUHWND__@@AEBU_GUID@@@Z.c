/*
 * XREFs of ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1802A4350
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002850C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsWindowServiceSupportedWithDelegationToAppWindow(HWND__ *hwnd, const _GUID *a2)
{
  int IsWindowServiceSupported; // ebx
  __int64 ModernAppWindow; // rax

  IsWindowServiceSupported = CoreIsWindowServiceSupported(hwnd, &SID_InputPaneEventHandler);
  if ( IsWindowServiceSupported < 0 )
  {
    ModernAppWindow = GetModernAppWindow(hwnd);
    if ( ModernAppWindow )
      return (unsigned int)CoreIsWindowServiceSupported(ModernAppWindow, &SID_InputPaneEventHandler);
  }
  return (unsigned int)IsWindowServiceSupported;
}
