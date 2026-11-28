/*
 * XREFs of SHExecuteErrorMessageBox @ 0x1802ABFE0
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18005B8B0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18009D370 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHRunDLLProcess @ 0x18021B7F4 (SHRunDLLProcess.c)
 * Callees:
 *     IsDesktopBandWindow @ 0x180268620 (IsDesktopBandWindow.c)
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x1802AB720 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x1802ABE04 (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 */

void __fastcall SHExecuteErrorMessageBox(int a1, HWND a2, int a3, const unsigned __int16 *a4, unsigned __int16 *a5)
{
  __int64 v7; // rbx
  DWORD v9; // esi

  v7 = (__int64)a2;
  if ( (a3 != -2147024703 && a3 != -2147024680 || (unsigned int)_ExecuteModernErrorDialog(a2, a3) == -2147221164) && a1 )
  {
    v9 = (unsigned __int16)a3;
    if ( (a3 & 0x1FFF0000) != 0x70000 )
      v9 = a3;
    if ( v7 )
      v7 &= -(__int64)((unsigned int)IsDesktopBandWindow(v7) != 0);
    _ExecErrorMsgBox((HWND)v7, a5, a4, v9);
  }
}
