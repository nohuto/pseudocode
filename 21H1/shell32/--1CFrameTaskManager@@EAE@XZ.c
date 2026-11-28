/*
 * XREFs of ??1CFrameTaskManager@@EAE@XZ @ 0x698B18D8
 * Callers:
 *     ?Release@CFrameTaskManager@@UAGKXZ @ 0x698B18A0 (-Release@CFrameTaskManager@@UAGKXZ.c)
 *     ??_GCFrameTaskManager@@EAEPAXI@Z @ 0x69CB7DA6 (--_GCFrameTaskManager@@EAEPAXI@Z.c)
 * Callees:
 *     ?CancelAllWorkItems@CFrameTaskManager@@UAGJXZ @ 0x698B1650 (-CancelAllWorkItems@CFrameTaskManager@@UAGJXZ.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ??1CObjectWithSite@@UAE@XZ @ 0x6996E968 (--1CObjectWithSite@@UAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void __thiscall CFrameTaskManager::~CFrameTaskManager(CFrameTaskManager *this)
{
  *(_DWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  *((_DWORD *)this + 1) = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  CFrameTaskManager::CancelAllWorkItems(this);
  SafeRelease<IFolderFilter>((char *)this + 16);
  if ( *((_DWORD *)this + 5) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 5), CFrameTaskManager::s_ReleaseWorkItemEntryCB, 0);
    *((_DWORD *)this + 5) = 0;
  }
  CObjectWithSite::~CObjectWithSite((CFrameTaskManager *)((char *)this + 4));
}
