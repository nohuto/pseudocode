/*
 * XREFs of ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B2424
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B3760 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5CB0 (-_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_InitAutoCloseSelection(IPropertyBag **this, HWND a2)
{
  HRESULT v3; // eax
  BOOL v4; // ecx
  WPARAM v5; // rbx
  HWND DlgItem; // rax
  BOOL value; // [rsp+30h] [rbp+8h] BYREF

  v3 = PSPropertyBag_ReadBOOL(this[86], L"Auto Close Wizard", &value);
  v4 = value;
  v5 = 0LL;
  if ( v3 < 0 )
    v4 = 0;
  LOBYTE(v5) = v4;
  DlgItem = GetDlgItem(a2, 14674);
  SendMessageW(DlgItem, 0xF1u, v5, 0LL);
}
