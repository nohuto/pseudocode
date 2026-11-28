/*
 * XREFs of sub_18028AEF4 @ 0x18028AEF4
 * Callers:
 *     sub_18028A0BC @ 0x18028A0BC (sub_18028A0BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18028AEF4(__int64 a1, HWND a2)
{
  int pvData; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+34h] [rbp-24h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  GetClientRect(a2, &Rect);
  pvData = Rect.right - Rect.left;
  v4 = Rect.bottom - Rect.top;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    L"Browse For Folder Width",
    4u,
    &pvData,
    4u);
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    L"Browse For Folder Height",
    4u,
    &v4,
    4u);
  return 0LL;
}
