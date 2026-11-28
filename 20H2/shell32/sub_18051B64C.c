/*
 * XREFs of sub_18051B64C @ 0x18051B64C
 * Callers:
 *     sub_1802AA314 @ 0x1802AA314 (sub_1802AA314.c)
 *     sub_18039BB40 @ 0x18039BB40 (sub_18039BB40.c)
 *     sub_180535AE0 @ 0x180535AE0 (sub_180535AE0.c)
 *     sub_1805482C8 @ 0x1805482C8 (sub_1805482C8.c)
 *     sub_18054DB50 @ 0x18054DB50 (sub_18054DB50.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18051B64C(LPCWSTR pszSound)
{
  int v2; // esi
  int i; // edi
  const wchar_t *v4; // r9
  int v5; // ebx
  DWORD pcbData[4]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-448h] BYREF
  _WORD pvData[264]; // [rsp+250h] [rbp-238h] BYREF

  v2 = 0;
  for ( i = 0; ; i ^= 1u )
  {
    v4 = L".Default";
    if ( !i )
      v4 = L"Explorer";
    v5 = sub_180056860(
           (char *)pszSubKey,
           260LL,
           (const char *)L"AppEvents\\Schemes\\Apps\\%s\\%s\\.current",
           v4,
           pszSound);
    if ( v5 >= 0 )
    {
      pcbData[0] = 520;
      if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 0LL, pvData, pcbData) && pcbData[0] && pvData[0] )
        break;
    }
LABEL_10:
    if ( !v5 || v2 )
      return (unsigned int)v5;
    v2 = 1;
  }
  if ( !PlaySoundW(pszSound, 0LL, ((i ^ 1) << 22) | 0x292013) )
  {
    v5 = 1;
    goto LABEL_10;
  }
  return 0;
}
