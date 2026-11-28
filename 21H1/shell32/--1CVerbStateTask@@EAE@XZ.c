/*
 * XREFs of ??1CVerbStateTask@@EAE@XZ @ 0x698D33D4
 * Callers:
 *     ??_GCVerbStateTask@@EAEPAXI@Z @ 0x698D33B0 (--_GCVerbStateTask@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CVerbStateTask::~CVerbStateTask(CVerbStateTask *this)
{
  HKEY v2; // eax

  *(_DWORD *)this = &CVerbStateTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CVerbStateTask::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CVerbStateTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CVerbStateTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CVerbStateTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)this + 10) = &CVerbStateTask::`vftable';
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 64);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 60);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 56);
  CoTaskMemFree(*((LPVOID *)this + 13));
  v2 = (HKEY)*((_DWORD *)this + 12);
  *((_DWORD *)this + 12) = 0;
  if ( v2 )
    RegCloseKey(v2);
  CRunnableTask::~CRunnableTask(this);
}
