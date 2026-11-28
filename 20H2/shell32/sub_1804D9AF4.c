/*
 * XREFs of sub_1804D9AF4 @ 0x1804D9AF4
 * Callers:
 *     sub_1804D8D4C @ 0x1804D8D4C (sub_1804D8D4C.c)
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804D3090 @ 0x1804D3090 (sub_1804D3090.c)
 *     sub_1804D9BEC @ 0x1804D9BEC (sub_1804D9BEC.c)
 */

__int64 __fastcall sub_1804D9AF4(__int64 a1, HWND a2)
{
  int v4; // eax
  UINT v5; // r8d
  HWND DlgItem; // rax
  UINT v8; // [rsp+30h] [rbp-38h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+38h] [rbp-30h] BYREF

  memset(&v9, 0, sizeof(v9));
  SHGetSetSettings(&v9, 0x200000u, 0);
  *(_DWORD *)(a1 + 5288) = (unsigned __int8)(*((_BYTE *)&v9 + 28) & 2) >> 1;
  sub_1804D9BEC(a1, a2);
  if ( sub_1804D3090() )
  {
    v4 = sub_1800CAB4C(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
           L"ThemeChangesDesktopIcons",
           0,
           &v8);
    v5 = v8;
    if ( v4 < 0 )
      v5 = 1;
    CheckDlgButton(a2, 30072, v5);
  }
  else
  {
    DlgItem = GetDlgItem(a2, 30072);
    ShowWindow(DlgItem, 0);
  }
  return 0LL;
}
