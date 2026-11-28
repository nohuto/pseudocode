/*
 * XREFs of ??1CEnumThread@@EAE@XZ @ 0x69C278D2
 * Callers:
 *     ??_ECEnumThread@@EAEPAXI@Z @ 0x69C27BB0 (--_ECEnumThread@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CEnumLock@@QAEJXZ @ 0x69C29926 (-Release@CEnumLock@@QAEJXZ.c)
 */

void __thiscall CEnumThread::~CEnumThread(CEnumThread *this)
{
  CEnumLock *v2; // ecx
  void *v3; // [esp-4h] [ebp-18h]

  v3 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &CEnumThread::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CEnumThread::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CEnumThread::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CEnumThread::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CEnumThread::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)this + 11) = &CEnumThread::`vftable';
  CoTaskMemFree(v3);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 16);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 18);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 21);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 22);
  v2 = (CEnumLock *)*((_DWORD *)this + 17);
  if ( v2 )
    CEnumLock::Release(v2);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 15);
  CRunnableTask::~CRunnableTask(this);
}
