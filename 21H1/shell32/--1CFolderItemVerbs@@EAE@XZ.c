/*
 * XREFs of ??1CFolderItemVerbs@@EAE@XZ @ 0x69CC74D6
 * Callers:
 *     ??_ECFolderItemVerbs@@EAEPAXI@Z @ 0x69CC7614 (--_ECFolderItemVerbs@@EAEPAXI@Z.c)
 *     ?Release@CFolderItemVerbs@@UAGKXZ @ 0x69CC80E0 (-Release@CFolderItemVerbs@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFolderItemVerbs::~CFolderItemVerbs(CFolderItemVerbs *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 12);
  *(_DWORD *)this = &CFolderItemVerbs::`vftable'{for `FolderItemVerbs'};
  *((_DWORD *)this + 1) = &CFolderItemVerbs::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 3) = &CFolderItemVerbs::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 8) = &CFolderItemVerbs::`vftable'{for `CObjectWithSite'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  if ( *((_DWORD *)this + 11) )
    DestroyMenu(*((HMENU *)this + 11));
  *((_DWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 9);
  *((_DWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 7);
}
