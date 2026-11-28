/*
 * XREFs of ??0CAppSuggestedLocationsFolder@@QAE@XZ @ 0x698ED244
 * Callers:
 *     _CAppSuggestedLocationsFolder_CreateInstance@12 @ 0x698ED1C0 (_CAppSuggestedLocationsFolder_CreateInstance@12.c)
 * Callees:
 *     ??0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z @ 0x698ED292 (--0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z.c)
 */

CAppSuggestedLocationsFolder *__thiscall CAppSuggestedLocationsFolder::CAppSuggestedLocationsFolder(
        CAppSuggestedLocationsFolder *this)
{
  int v1; // edx
  CAppSuggestedLocationsFolder *v2; // ecx
  CAppSuggestedLocationsFolder *result; // eax

  CAggregatedUnknown::CAggregatedUnknown(this, 0);
  *((_DWORD *)v2 + 9) = v1;
  result = v2;
  *((_DWORD *)v2 + 11) = v1;
  *(_DWORD *)v2 = &CAppSuggestedLocationsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_DWORD *)v2 + 4) = &CAppSuggestedLocationsFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)v2 + 5) = &CAppSuggestedLocationsFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)v2 + 6) = &CAppSuggestedLocationsFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)v2 + 7) = &CAppSuggestedLocationsFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *((_DWORD *)v2 + 8) = &CAppSuggestedLocationsFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v2 + 10) = &CAppSuggestedLocationsFolder::`vftable'{for `CItemIDFactory<NSITEM,602722783>'};
  *((_DWORD *)v2 + 12) = 1;
  *((_DWORD *)v2 + 13) = v1;
  *((_DWORD *)v2 + 14) = v1;
  return result;
}
