/*
 * XREFs of ??1CSelectionManager@@AAE@XZ @ 0x69C0103C
 * Callers:
 *     ?Release@CSelectionManager@@UAGKXZ @ 0x6994BD70 (-Release@CSelectionManager@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSelectionManager::~CSelectionManager(CSelectionManager *this)
{
  *(_DWORD *)this = &CSelectionManager::`vftable';
  if ( *((_DWORD *)this + 3) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 3), CSelectionManager::s_ClearCheckedItemEntry, 0);
    *((_DWORD *)this + 3) = 0;
  }
  if ( *((_DWORD *)this + 2) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 2), (PFNDAENUMCALLBACK)CSelectionManager::s_ClearSelectedItemEntry, 0);
    *((_DWORD *)this + 2) = 0;
  }
  SafeRelease<IFolderFilter>((int *)this + 4);
  SafeRelease<IFolderFilter>((int *)this + 6);
}
