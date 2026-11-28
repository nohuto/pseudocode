/*
 * XREFs of ??0CAppSuggestedLocationsFolderEnum@@QAE@PAVCAppSuggestedLocationsFolder@@@Z @ 0x698F2FC1
 * Callers:
 *     ?EnumObjects@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x698F2E60 (-EnumObjects@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CAppSuggestedLocationsFolderEnum *__thiscall CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum(
        CAppSuggestedLocationsFolderEnum *this,
        struct CAppSuggestedLocationsFolder *a2)
{
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &CAppSuggestedLocationsFolderEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 1) = &CAppSuggestedLocationsFolderEnum::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 8) = a2;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a2 + 3) + 4))(
    *(_DWORD *)(**((_DWORD **)a2 + 3) + 4),
    *((_DWORD *)a2 + 3));
  return this;
}
