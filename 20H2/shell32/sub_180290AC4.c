/*
 * XREFs of sub_180290AC4 @ 0x180290AC4
 * Callers:
 *     sub_18028DAD0 @ 0x18028DAD0 (sub_18028DAD0.c)
 * Callees:
 *     sub_180062BC4 @ 0x180062BC4 (sub_180062BC4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18028D324 @ 0x18028D324 (sub_18028D324.c)
 *     sub_18028D520 @ 0x18028D520 (sub_18028D520.c)
 *     sub_18028F7E0 @ 0x18028F7E0 (sub_18028F7E0.c)
 *     sub_18028F8DC @ 0x18028F8DC (sub_18028F8DC.c)
 *     sub_18028F9F4 @ 0x18028F9F4 (sub_18028F9F4.c)
 */

// Hidden C++ exception states: #wind=1
void sub_180290AC4()
{
  HKEY v0; // rax
  HKEY v1; // rdi
  DWORD i; // ebx
  LSTATUS v3; // eax
  bool v4; // sf
  DWORD cchName[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v6[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+190h] [rbp+90h] BYREF

  LODWORD(v0) = PathIsRootW_0((LPCWSTR)0x6001);
  v1 = v0;
  if ( v0 )
  {
    cchName[0] = 260;
    sub_18028D324((__int64)v6);
    v6[0] = off_1805B6310;
    sub_18028F8DC((__int64)v6);
    for ( i = 0; ; ++i )
    {
      v3 = RegEnumKeyExW(v1, i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
      v4 = v3 < 0;
      if ( v3 > 0 )
        v4 = 1;
      if ( v4 )
        break;
      if ( Name[0] == 46 )
        sub_180062BC4();
      cchName[0] = 260;
    }
    sub_18028F7E0((__int64)v6);
    sub_18028F9F4((__int64)v6, 0, (__int64)&pszStart, (__int64)&pszStart);
    RegCloseKey(v1);
    sub_18028D520((__int64)v6);
  }
}
