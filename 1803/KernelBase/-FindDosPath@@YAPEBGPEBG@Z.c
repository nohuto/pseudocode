/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x180047138
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180005164 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800470D0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x18000D984 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18000DC90 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x18000E604 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180047190 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     PathIsUNCW @ 0x180047200 (PathIsUNCW.c)
 */

unsigned __int16 *__fastcall FindDosPath(wint_t *a1)
{
  const WCHAR *SchemeW; // rax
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
