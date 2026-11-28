/*
 * XREFs of IsShellDialogWindow @ 0x1801EFAB4
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800709CC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsShellDialogWindow(HWND a1)
{
  return GetPropW(a1, L"Shell_Dialog_Window_Prop") != 0LL;
}
