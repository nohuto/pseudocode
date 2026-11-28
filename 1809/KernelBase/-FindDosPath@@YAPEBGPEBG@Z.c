/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x180057E64
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180006D48 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180057798 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180031D80 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x18003286C (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x180032C60 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800349DC (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     PathIsUNCW @ 0x180057EC0 (PathIsUNCW.c)
 */

unsigned __int16 *__fastcall FindDosPath(wint_t *a1)
{
  unsigned __int16 *SchemeW; // rax
  unsigned int *v3; // r8
  int v5; // eax
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsDosDrive(a1) || PathIsUNCW(a1) )
    return a1;
  SchemeW = FindSchemeW(a1, (unsigned int *)&v7, 0);
  if ( !SchemeW || (unsigned int)GetSchemeTypeAndFlagsW(SchemeW, (int)v7, v3) != 9 )
    return 0LL;
  v7 = &a1[(unsigned int)v7 + 1];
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
