/*
 * XREFs of sub_1802A0790 @ 0x1802A0790
 * Callers:
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802A0CC0 @ 0x1802A0CC0 (sub_1802A0CC0.c)
 */

LSTATUS __fastcall sub_1802A0790(__int64 a1, const GUID *a2)
{
  __int64 v2; // rcx
  LSTATUS result; // eax
  _BYTE v4[80]; // [rsp+30h] [rbp-D0h] BYREF
  OLECHAR sz[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SubKey[264]; // [rsp+D0h] [rbp-30h] BYREF

  StringFromGUID2(a2, sz, 39);
  result = sub_1802A0CC0(v2, sz, v4);
  if ( result >= 0 )
  {
    if ( (int)sub_180056860(
                (char *)SubKey,
                260LL,
                (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
                v4) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    if ( (int)sub_180056860(
                (char *)SubKey,
                260LL,
                (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                L"UserChosenExecuteHandlers",
                v4) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    result = sub_180056860(
               (char *)SubKey,
               260LL,
               (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
               L"EventHandlersDefaultSelection",
               v4);
    if ( result >= 0 )
      return RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
  }
  return result;
}
