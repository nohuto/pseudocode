/*
 * XREFs of GetDataObjectFormatNameFromFriendlyName @ 0x18042A0B0
 * Callers:
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x18038EE2C (-_HStringVectorToStringArray@@YAJ_NPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetDataObjectFormatNameFromFriendlyName(
        const wchar_t *pszFriendlyName,
        wchar_t *pszataObjectFormatName,
        unsigned int a3)
{
  int v3; // ebx
  const DATAOBJFRIENDLYNAMEINFO *v4; // rdi
  char v5; // bp
  unsigned int v7; // esi

  v3 = 0;
  v4 = s_rgDataObjectWithFriendlyName;
  v5 = 0;
  v7 = 0;
  do
  {
    if ( v5 || v7 >= 5 )
      break;
    if ( CompareStringOrdinal(v4->pszFriendlyName, -1, pszFriendlyName, -1, 1) == 2 )
    {
      v3 = StringCchCopyW(pszataObjectFormatName, 0xFFuLL, v4->pszDataObjectFormatName);
      v5 = 1;
    }
    ++v7;
    ++v4;
  }
  while ( v3 >= 0 );
  if ( v3 >= 0 && !v5 )
    return (unsigned int)StringCchCopyW(pszataObjectFormatName, 0xFFuLL, pszFriendlyName);
  return (unsigned int)v3;
}
