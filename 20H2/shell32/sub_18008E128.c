/*
 * XREFs of sub_18008E128 @ 0x18008E128
 * Callers:
 *     sub_18008C84C @ 0x18008C84C (sub_18008C84C.c)
 * Callees:
 *     sub_1800562F0 @ 0x1800562F0 (sub_1800562F0.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18008E128(HKEY a1, const WCHAR *a2, __int64 a3)
{
  int v4; // edi
  unsigned int v5; // ebx
  wchar_t **v6; // rsi
  wchar_t *v7; // r8
  bool v8; // al
  const wchar_t *v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v4 = sub_1800562F0(a1, a2, a3, &hKey);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v6 = off_1806D47A0;
    do
    {
      if ( v5 >= 2 )
        break;
      v7 = *v6;
      v8 = *v6 && *v7 == 46;
      v11 = a3 + 78LL * (int)v5;
      v9 = L"FileAssociations";
      if ( !v8 )
        v9 = L"UrlAssociations";
      ++v5;
      ++v6;
      v4 = sub_1800B0A1C((_DWORD)hKey, (_DWORD)v9, (_DWORD)v7, 2, v11, 39);
    }
    while ( v4 >= 0 );
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
