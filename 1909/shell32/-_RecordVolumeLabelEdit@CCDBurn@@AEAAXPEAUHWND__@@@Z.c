/*
 * XREFs of ?_RecordVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B6210
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5518 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_RecordVolumeLabelEdit(IPropertyBag **this, HWND a2)
{
  WCHAR String[20]; // [rsp+20h] [rbp-38h] BYREF

  String[0] = 0;
  GetDlgItemTextW(a2, 14672, String, 17);
  PSPropertyBag_WriteStr(this[86], L"Disc Label", String);
}
