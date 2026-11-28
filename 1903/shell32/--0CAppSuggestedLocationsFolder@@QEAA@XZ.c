/*
 * XREFs of ??0CAppSuggestedLocationsFolder@@QEAA@XZ @ 0x180012484
 * Callers:
 *     CAppSuggestedLocationsFolder_CreateInstance @ 0x180012400 (CAppSuggestedLocationsFolder_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAppSuggestedLocationsFolder *__fastcall CAppSuggestedLocationsFolder::CAppSuggestedLocationsFolder(
        CAppSuggestedLocationsFolder *this)
{
  CAppSuggestedLocationsFolder *result; // rax

  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_QWORD *)this + 3) = (char *)this + 8;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *(_QWORD *)this = &CAppSuggestedLocationsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CAppSuggestedLocationsFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 5) = &CAppSuggestedLocationsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 6) = &CAppSuggestedLocationsFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 7) = &CAppSuggestedLocationsFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *((_QWORD *)this + 8) = &CAppSuggestedLocationsFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CAppSuggestedLocationsFolder::`vftable'{for `CItemIDFactory<NSITEM,602722783>'};
  result = this;
  *((_DWORD *)this + 24) = 1;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return result;
}
