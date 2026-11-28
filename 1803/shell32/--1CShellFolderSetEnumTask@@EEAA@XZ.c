/*
 * XREFs of ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800A8324
 * Callers:
 *     ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x1800A83E0 (--_GCShellFolderSetEnumTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CShellFolderSetEnumTask::~CShellFolderSetEnumTask(CShellFolderSetEnumTask *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CSnapRTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(*((LPVOID *)this + 10));
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IShellFolder3>((__int64 *)this + 14);
  SafeRelease<IUpdatableItemSet>((char *)this + 120);
  SafeRelease<IShellItemArray>((char *)this + 128);
  v2 = (struct _DPA *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 17) = 0LL;
  }
  CRunnableTask::~CRunnableTask(this);
}
