/*
 * XREFs of SHExecuteErrorMessageBox @ 0x18023C82C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800478D0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800B2AC0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHRunDLLProcessEx @ 0x18011B0D0 (SHRunDLLProcessEx.c)
 * Callees:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18023B88C (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x18023BF80 (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 *     IsDesktopBandWindow @ 0x18023C71C (IsDesktopBandWindow.c)
 */

void __fastcall SHExecuteErrorMessageBox(char a1, HWND a2, int a3, const unsigned __int16 *a4, unsigned __int16 *a5)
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
