/*
 * XREFs of ?_RecordAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B6160
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5518 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B7A68 (-_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_RecordAutoCloseSelection(IPropertyBag **this, HWND a2)
{
  BOOL v3; // ebx
  BOOL pvData; // [rsp+30h] [rbp-18h] BYREF

  v3 = IsDlgButtonChecked(a2, 14674) == 1;
  PSPropertyBag_WriteBOOL(this[86], L"Auto Close Wizard", v3);
  pvData = v3;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
    L"Auto Close Wizard",
    4u,
    &pvData,
    4u);
}
