/*
 * XREFs of sub_18023B904 @ 0x18023B904
 * Callers:
 *     sub_18023B9E0 @ 0x18023B9E0 (sub_18023B9E0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023BC40 @ 0x18023BC40 (sub_18023BC40.c)
 */

__int64 __fastcall sub_18023B904(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  WCHAR SubKey[264]; // [rsp+30h] [rbp-238h] BYREF

  v2 = 0;
  if ( (!a2
     || (int)sub_180056860(
               (char *)SubKey,
               260LL,
               (const char *)L"%s\\%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
               a1,
               a2) < 0
     || (v2 = sub_18023BC40(SubKey)) == 0)
    && (int)sub_180056860(
              (char *)SubKey,
              260LL,
              (const char *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
              a1) >= 0 )
  {
    return (unsigned int)sub_18023BC40(SubKey);
  }
  return v2;
}
