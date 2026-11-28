/*
 * XREFs of sub_1804ED51C @ 0x1804ED51C
 * Callers:
 *     sub_1804ECAA0 @ 0x1804ECAA0 (sub_1804ECAA0.c)
 * Callees:
 *     sub_180043038 @ 0x180043038 (sub_180043038.c)
 *     sub_18007D2BC @ 0x18007D2BC (sub_18007D2BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804ED51C(__int64 a1)
{
  HKEY v2; // rcx
  LSTATUS v3; // eax
  signed int v4; // ebx
  HKEY v5; // rcx
  LSTATUS v6; // eax
  DWORD v7; // eax
  __int64 result; // rax
  DWORD cValues; // [rsp+60h] [rbp-238h] BYREF
  DWORD cchValueName[3]; // [rsp+64h] [rbp-234h] BYREF
  WCHAR ValueName[264]; // [rsp+70h] [rbp-228h] BYREF

  sub_18007D2BC(a1);
  v2 = *(HKEY *)(a1 + 1208);
  cValues = 0;
  v3 = RegQueryInfoKeyW(v2, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  while ( 1 )
  {
    v7 = cValues;
    if ( (int)cValues <= 0 || v4 < 0 )
      break;
    v5 = *(HKEY *)(a1 + 1208);
    cchValueName[0] = 260;
    --cValues;
    v6 = RegEnumValueW(v5, v7 - 1, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    v4 = v6;
    if ( v6 > 0 )
      v4 = (unsigned __int16)v6 | 0x80070000;
    if ( v4 >= 0 )
      RegDeleteValueW(*(HKEY *)(a1 + 1208), ValueName);
  }
  sub_180043038(a1);
  result = (unsigned int)v4;
  *(_DWORD *)(a1 + 1220) = 1;
  return result;
}
