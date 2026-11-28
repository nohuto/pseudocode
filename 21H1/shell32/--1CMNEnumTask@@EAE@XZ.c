/*
 * XREFs of ??1CMNEnumTask@@EAE@XZ @ 0x69CE88E7
 * Callers:
 *     ??_ECMNEnumTask@@EAEPAXI@Z @ 0x69CE89C0 (--_ECMNEnumTask@@EAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CTaskLock@@QAEJXZ @ 0x69C0C775 (-Release@CTaskLock@@QAEJXZ.c)
 */

void __thiscall CMNEnumTask::~CMNEnumTask(CMNEnumTask *this)
{
  CTaskLock *v2; // ecx
  HDPA *v3; // edi

  v2 = (CTaskLock *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CMNEnumTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CTaskLock::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 12));
  v3 = (HDPA *)((char *)this + 44);
  if ( *((_DWORD *)this + 11) )
  {
    DPA_DestroyCallback(*v3, (PFNDAENUMCALLBACK)DPA_FreeOrderItem, (void *)1);
    *v3 = 0;
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 13);
  if ( *v3 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 11);
  CRunnableTask::~CRunnableTask(this);
}
