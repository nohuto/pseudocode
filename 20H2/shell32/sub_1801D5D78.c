/*
 * XREFs of sub_1801D5D78 @ 0x1801D5D78
 * Callers:
 *     sub_1801D5070 @ 0x1801D5070 (sub_1801D5070.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1801D5D78(__int64 a1, HWND a2)
{
  WCHAR String[20]; // [rsp+20h] [rbp-38h] BYREF

  String[0] = 0;
  GetDlgItemTextW(a2, 14672, String, 17);
  return PSPropertyBag_WriteStr(*(IPropertyBag **)(a1 + 688), L"Disc Label", String);
}
