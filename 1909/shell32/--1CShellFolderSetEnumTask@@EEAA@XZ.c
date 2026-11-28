/*
 * XREFs of ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18006CDDC
 * Callers:
 *     ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x18006CDA0 (--_GCShellFolderSetEnumTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CShellFolderSetEnumTask::~CShellFolderSetEnumTask(CShellFolderSetEnumTask *this)
{
  __int64 v2; // rdx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(*((LPVOID *)this + 10));
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IShellItemArray>((char *)this + 112);
  SafeRelease<IUpdatableItemSet>((char *)this + 120, v2);
  SafeRelease<IItemCollection>((__int64 *)this + 16);
  v3 = (struct _DPA *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 17) = 0LL;
  }
  CRunnableTask::~CRunnableTask(this);
}
