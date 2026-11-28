/*
 * XREFs of ?IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z @ 0x18008A8A0
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801F8A74 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x1800A0DD2 (wcscmp_0.c)
 */

char __fastcall StartList::IsColorFiltering(StartList *this, const wchar_t **a2)
{
  char v2; // bl

  v2 = 0;
  if ( a2 )
    return wcscmp_0(*a2, L"colorfiltering") == 0;
  return v2;
}
