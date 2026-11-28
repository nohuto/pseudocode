/*
 * XREFs of IsShellDialogWindow @ 0x1801D446C
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800681DC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsShellDialogWindow(HWND a1)
{
  return GetPropW(a1, L"Shell_Dialog_Window_Prop") != 0LL;
}
