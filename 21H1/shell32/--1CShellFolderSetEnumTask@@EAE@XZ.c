/*
 * XREFs of ??1CShellFolderSetEnumTask@@EAE@XZ @ 0x698D5954
 * Callers:
 *     ??_ECShellFolderSetEnumTask@@EAEPAXI@Z @ 0x698D5930 (--_ECShellFolderSetEnumTask@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CShellFolderSetEnumTask::~CShellFolderSetEnumTask(CShellFolderSetEnumTask *this)
{
  struct _DPA *v2; // eax
  void *v3; // [esp-4h] [ebp-1Ch]

  v3 = (void *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(v3);
  CoTaskMemFree(*((LPVOID *)this + 12));
  SafeRelease<ICapabilities>((int *)this + 16);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 17);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 18);
  v2 = (struct _DPA *)*((_DWORD *)this + 19);
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *((_DWORD *)this + 19) = 0;
  }
  CRunnableTask::~CRunnableTask(this);
}
