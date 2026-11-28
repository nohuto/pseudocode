/*
 * XREFs of ??1CSortTask@@EAE@XZ @ 0x69C27A0A
 * Callers:
 *     ??_ECSortTask@@EAEPAXI@Z @ 0x69C27C40 (--_ECSortTask@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSortTask::~CSortTask(CSortTask *this)
{
  *(_DWORD *)this = &CSortTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 13);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  CDSA_Base<tagITEMKEY>::Destroy((HDSA *)this + 12);
  CRunnableTask::~CRunnableTask(this);
}
