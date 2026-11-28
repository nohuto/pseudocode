/*
 * XREFs of StringCchLengthW @ 0x18003D388
 * Callers:
 *     ResolveLocaleName @ 0x18001A140 (ResolveLocaleName.c)
 *     GetUserDefaultLocaleName @ 0x18003D310 (GetUserDefaultLocaleName.c)
 *     CompareStringOrdinalCounted @ 0x18003EAA0 (CompareStringOrdinalCounted.c)
 *     CopyLocaleNames @ 0x180079110 (CopyLocaleNames.c)
 *     NlsIsDll @ 0x1800D2298 (NlsIsDll.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  HRESULT result; // eax

  if ( psz && cchMax <= 0x7FFFFFFF )
  {
    for ( i = cchMax; i; --i )
    {
      if ( !*psz )
        break;
      ++psz;
    }
    result = i == 0 ? 0x80070057 : 0;
    if ( pcchLength )
    {
      if ( i )
        *pcchLength = cchMax - i;
      else
        *pcchLength = 0LL;
    }
  }
  else
  {
    result = -2147024809;
  }
  if ( result < 0 )
  {
    if ( pcchLength )
      *pcchLength = 0LL;
  }
  return result;
}
