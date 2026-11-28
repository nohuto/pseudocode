/*
 * XREFs of IsShellDialogWindow @ 0x18022FD34
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002A568 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsShellDialogWindow(HWND hwnd)
{
  return GetPropW(hwnd, L"Shell_Dialog_Window_Prop") != 0LL;
}
