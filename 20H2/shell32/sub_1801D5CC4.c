/*
 * XREFs of sub_1801D5CC4 @ 0x1801D5CC4
 * Callers:
 *     sub_1801D5070 @ 0x1801D5070 (sub_1801D5070.c)
 *     sub_1801D7618 @ 0x1801D7618 (sub_1801D7618.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1801D5CC4(__int64 a1, HWND a2)
{
  BOOL v3; // ebx
  BOOL pvData; // [rsp+30h] [rbp-18h] BYREF

  v3 = IsDlgButtonChecked(a2, 14674) == 1;
  PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 688), L"Auto Close Wizard", v3);
  pvData = v3;
  return SHSetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"Auto Close Wizard",
           4u,
           &pvData,
           4u);
}
