/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x180025264
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180004D98 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180025678 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x1800252C0 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     PathIsUNCW @ 0x180025380 (PathIsUNCW.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x180037900 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x1800380E0 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800395FC (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 */

unsigned __int16 *__fastcall FindDosPath(const unsigned __int16 *a1)
{
  const WCHAR *SchemeW; // rax
  unsigned int *v3; // r8
  unsigned int v5; // eax
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsDosDrive(a1) || PathIsUNCW(a1) )
    return (unsigned __int16 *)a1;
  SchemeW = FindSchemeW(a1, (unsigned int *)&v7, 0);
  if ( !SchemeW || GetSchemeTypeAndFlagsW(SchemeW, (unsigned int)v7, v3) != URL_SCHEME_FILE )
    return 0LL;
  v7 = (unsigned __int16 *)&a1[(unsigned int)v7 + 1];
  v5 = CountSlashes((const unsigned __int16 **)&v7);
  if ( v5 != 2 )
  {
    if ( v5 == 4 )
      return v7 - 1;
    return 0LL;
  }
  v6 = v7;
  if ( !(unsigned int)IsDosDrive(v7 + 1) )
    return 0LL;
  return v6 + 1;
}
