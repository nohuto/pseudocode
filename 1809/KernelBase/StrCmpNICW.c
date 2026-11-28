/*
 * XREFs of StrCmpNICW @ 0x18005AB80
 * Callers:
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180032EE4 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x1800333F4 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800349DC (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  int v3; // edi
  int v6; // r10d
  int v7; // edx
  int v8; // eax
  int v9; // r8d

  v3 = nChar;
  if ( !nChar )
    return 0;
  do
  {
    v6 = *pszStr1++;
    v7 = *pszStr2++;
    v8 = v6 + 32;
    if ( (unsigned int)(v6 - 65) > 0x19 )
      v8 = v6;
    v9 = v7 + 32;
    if ( (unsigned int)(v7 - 65) > 0x19 )
      v9 = v7;
    --v3;
  }
  while ( v3 && v8 && v8 == v9 );
  return v8 - v9;
}
