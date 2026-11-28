/*
 * XREFs of sub_180017B54 @ 0x180017B54
 * Callers:
 *     sub_180017568 @ 0x180017568 (sub_180017568.c)
 *     sub_180285778 @ 0x180285778 (sub_180285778.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_180017B54(LPCWSTR pszSubKey)
{
  LSTATUS result; // eax
  DWORD pcbData[4]; // [rsp+30h] [rbp-448h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE v5[528]; // [rsp+250h] [rbp-228h] BYREF

  pcbData[0] = 520;
  result = SHGetValueW(HKEY_CLASSES_ROOT, pszSubKey, 0LL, 0LL, pvData, pcbData);
  if ( !result && pvData[0] )
  {
    result = sub_180056860(v5, 260LL, L"%s\\OpenWithProgids", pszSubKey);
    if ( result >= 0 )
      return SKSetValueW(24577LL, v5, pvData, 0LL, 0LL, 0);
  }
  return result;
}
