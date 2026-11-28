/*
 * XREFs of StripDSTOFFSuffix @ 0x18021C0B4
 * Callers:
 *     ExtractTimeZoneId @ 0x18021B810 (ExtractTimeZoneId.c)
 *     SetSystemTimeZone @ 0x18021C854 (SetSystemTimeZone.c)
 * Callees:
 *     StringCchCopyW @ 0x18021C030 (StringCchCopyW.c)
 */

__int64 __fastcall StripDSTOFFSuffix(STRSAFE_LPCWSTR pszSrc, STRSAFE_LPWSTR pszDest, size_t cchDest, _DWORD *a4)
{
  HRESULT v6; // edi
  unsigned __int64 v7; // rcx
  wchar_t *v8; // rbx

  *a4 = 0;
  v6 = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
  if ( v6 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( pszDest[v7] );
    if ( v7 > 7 )
    {
      v8 = &pszDest[v7];
      if ( CompareStringOrdinal((LPCWCH)v8 - 7, -1, L"_dstoff", -1, 1) == 2 )
      {
        *(v8 - 7) = 0;
        *a4 = 1;
      }
    }
  }
  return (unsigned int)v6;
}
