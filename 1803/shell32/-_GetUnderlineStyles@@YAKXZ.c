/*
 * XREFs of ?_GetUnderlineStyles@@YAKXZ @ 0x1803A384C
 * Callers:
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1803A6920 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 _GetUnderlineStyles(void)
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  unsigned int v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF
  int pvData; // [rsp+34h] [rbp-24h] BYREF
  WCHAR pszStr1[8]; // [rsp+38h] [rbp-20h] BYREF

  pcbData = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"IconUnderline",
                        24,
                        0LL,
                        &pvData,
                        &pcbData);
  v1 = pvData;
  v2 = 0;
  if ( ValueFromHKCUHKLM )
    v1 = 2;
  pvData = v1;
  if ( v1 != 3 )
  {
LABEL_7:
    if ( !v1 )
      return 6144;
    if ( v1 == 2 )
      return 2048;
    return v2;
  }
  pcbData = 16;
  SHRegGetValueFromHKCUHKLM(
    L"Software\\Microsoft\\Internet Explorer\\Main",
    L"Anchor Underline",
    2,
    0LL,
    pszStr1,
    &pcbData);
  if ( !StrCmpICW(pszStr1, L"hover") )
    return 2048;
  if ( StrCmpICW(pszStr1, L"no") )
  {
    v1 = 0;
    goto LABEL_7;
  }
  return v2;
}
