/*
 * XREFs of ??1CEnumTask@@EAE@XZ @ 0x69C27820
 * Callers:
 *     ??_ECEnumTask@@EAEPAXI@Z @ 0x69C27B80 (--_ECEnumTask@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CEnumTask::~CEnumTask(CEnumTask *this)
{
  *(_DWORD *)this = &CEnumTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CDSA_Base<tagITEMKEY>::Destroy((HDSA *)this + 14);
  CDSA_Base<tagITEMKEY>::Destroy((HDSA *)this + 15);
  CDSA_Base<tagITEMKEY>::Destroy((HDSA *)this + 25);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 16);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 17);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 13);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 35);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 22);
  CoTaskMemFree(*((LPVOID *)this + 12));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 11);
  CRunnableTask::~CRunnableTask(this);
}
