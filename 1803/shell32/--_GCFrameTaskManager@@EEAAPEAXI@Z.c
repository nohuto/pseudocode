/*
 * XREFs of ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x18008468C
 * Callers:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x1800842B0 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??_ECFrameTaskManager@@G7EAAPEAXI@Z @ 0x1800F8680 (--_ECFrameTaskManager@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180084250 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

CFrameTaskManager *__fastcall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  *((_QWORD *)this + 1) = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  CFrameTaskManager::CancelAllWorkItems(this);
  SafeRelease<IShellItemArray>((char *)this + 32);
  v4 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, CFrameTaskManager::s_ReleaseWorkItemEntryCB, 0LL);
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
