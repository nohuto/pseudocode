/*
 * XREFs of sub_1802910B4 @ 0x1802910B4
 * Callers:
 *     sub_180291944 @ 0x180291944 (sub_180291944.c)
 *     sub_1802919A0 @ 0x1802919A0 (sub_1802919A0.c)
 * Callees:
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802910B4(HKEY hKey, int a2, WCHAR *a3, LPVOID *a4)
{
  int v5; // ebx
  int v8; // edx
  LSTATUS v9; // eax
  const WCHAR *v10; // r8
  const WCHAR *v11; // rdx
  LSTATUS v12; // eax
  LSTATUS ValueW; // eax
  HKEY hKeya[2]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-248h] BYREF

  v5 = -2147024809;
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = RegOpenKeyExW(hKey, L"Software\\Classes\\MIME\\Database\\Content Type", 0, 0x20019u, hKeya);
        v5 = v9;
        if ( v9 > 0 )
          v5 = (unsigned __int16)v9 | 0x80070000;
        if ( v5 >= 0 )
        {
          v10 = L"CLSID";
          v11 = a3;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v5 = sub_180056860((char *)SubKey, 260LL, (const char *)L"Software\\Classes\\%s", a3);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v12 = RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, hKeya);
      v5 = v12;
      if ( v12 > 0 )
        v5 = (unsigned __int16)v12 | 0x80070000;
      if ( v5 >= 0 )
      {
        ValueW = SHRegGetValueW(hKeya[0], 0LL, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL);
        v5 = ValueW;
        if ( ValueW > 0 )
          v5 = (unsigned __int16)ValueW | 0x80070000;
        if ( v5 < 0 )
        {
          if ( v5 == -2147024894 )
            v5 = -2147024809;
          goto LABEL_9;
        }
        v10 = 0LL;
        v11 = L"shell\\open\\command";
LABEL_8:
        v5 = sub_1800AA85C(hKeya[0], v11, v10, 2u, a4);
LABEL_9:
        RegCloseKey(hKeya[0]);
        return (unsigned int)v5;
      }
      if ( v5 == -2147024894 )
        return (unsigned int)-2147023741;
    }
  }
  else if ( sub_1800157FC(a3) )
  {
    v5 = sub_180056860((char *)SubKey, 260LL, (const char *)L"Software\\Classes\\%s", a3);
    if ( v5 >= 0 )
      return (unsigned int)sub_1800AA85C(hKey, SubKey, 0LL, 2u, a4);
  }
  return (unsigned int)v5;
}
