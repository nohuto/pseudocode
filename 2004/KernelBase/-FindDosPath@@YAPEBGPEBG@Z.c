/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x18004C59C
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180049D58 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004B1F0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002470C (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x180025728 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x1800263A0 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18004C5FC (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     PathIsUNCW @ 0x18004C6C0 (PathIsUNCW.c)
 */

wint_t *__fastcall FindDosPath(wint_t *a1)
{
  const WCHAR *SchemeW; // rax
  unsigned int *v3; // r8
  int v5; // eax
  const unsigned __int16 *v6; // rbx
  wint_t *nChar; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsDosDrive(a1) || PathIsUNCW(a1) )
    return a1;
  SchemeW = FindSchemeW(a1, (unsigned int *)&nChar, 0);
  if ( !SchemeW || (unsigned int)GetSchemeTypeAndFlagsW(SchemeW, (int)nChar, v3) != 9 )
    return 0LL;
  nChar = &a1[(unsigned int)nChar + 1];
  v5 = CountSlashes((const unsigned __int16 **)&nChar);
  if ( v5 != 2 )
  {
    if ( v5 == 4 )
      return nChar - 1;
    return 0LL;
  }
  v6 = nChar;
  if ( !(unsigned int)IsDosDrive(nChar + 1) )
    return 0LL;
  return (wint_t *)(v6 + 1);
}
