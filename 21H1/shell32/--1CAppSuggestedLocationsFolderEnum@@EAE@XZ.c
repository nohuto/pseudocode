/*
 * XREFs of ??1CAppSuggestedLocationsFolderEnum@@EAE@XZ @ 0x698F2F3C
 * Callers:
 *     ??_ECAppSuggestedLocationsFolderEnum@@EAEPAXI@Z @ 0x698F2F18 (--_ECAppSuggestedLocationsFolderEnum@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAppSuggestedLocationsFolderEnum::~CAppSuggestedLocationsFolderEnum(
        CAppSuggestedLocationsFolderEnum *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &CAppSuggestedLocationsFolderEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 1) = &CAppSuggestedLocationsFolderEnum::`vftable'{for `CObjectWithSite'};
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(v2 + 12) + 8))(
    *(_DWORD *)(**(_DWORD **)(v2 + 12) + 8),
    *(_DWORD *)(v2 + 12));
  if ( *((_DWORD *)this + 4) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 4), CAppSuggestedLocationsFolderEnum::s_DestroyDPFEITEM, 0);
    *((_DWORD *)this + 4) = 0;
  }
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
