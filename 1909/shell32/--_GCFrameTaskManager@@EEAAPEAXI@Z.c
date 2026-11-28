/*
 * XREFs of ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x1804EC6DC
 * Callers:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x1800C2870 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??_ECFrameTaskManager@@G7EAAPEAXI@Z @ 0x180124390 (--_ECFrameTaskManager@@G7EAAPEAXI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1804EC7C0 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 */

CFrameTaskManager *__fastcall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  *((_QWORD *)this + 1) = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  CFrameTaskManager::CancelAllWorkItems(this);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  v4 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, CFrameTaskManager::s_ReleaseWorkItemEntryCB, 0LL);
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
