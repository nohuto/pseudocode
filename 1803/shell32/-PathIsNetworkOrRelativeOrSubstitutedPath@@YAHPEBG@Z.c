/*
 * XREFs of ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x180062A0C
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180062484 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x180062964 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x180238F80 (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x180062A54 (-GetSubstitutedPath@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathIsNetworkOrRelativeOrSubstitutedPath(STRSAFE_PCNZWCH pszSrc)
{
  unsigned int v2; // ebx
  unsigned __int16 *v3; // rdx
  unsigned __int64 v4; // r8

  v2 = 0;
  if ( PathIsNetworkPathW(pszSrc) || PathIsRelativeW(pszSrc) || !(unsigned int)GetSubstitutedPath(pszSrc, v3, v4) )
    return 1;
  return v2;
}
