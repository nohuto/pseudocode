/*
 * XREFs of ??1CViewGroup@@AAE@XZ @ 0x69C010B9
 * Callers:
 *     ?Release@CViewGroup@@UAGKXZ @ 0x69C03380 (-Release@CViewGroup@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?Release@CListViewHost@@UAGKXZ @ 0x6994BB50 (-Release@CListViewHost@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CViewGroup::~CViewGroup(CViewGroup *this)
{
  CListViewHost *v2; // eax
  int v3; // ecx

  *(_DWORD *)this = &CViewGroup::`vftable'{for `ICollectionEventSink'};
  v2 = (CListViewHost *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 1) = &CViewGroup::`vftable'{for `IItemEventSink'};
  if ( v2 )
    CListViewHost::Release(v2);
  SafeRelease<IFolderFilter>((int *)this + 4);
  v3 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
}
