/*
 * XREFs of ??_GCConfirmationInterrupt@@AEAAPEAXI@Z @ 0x18034E508
 * Callers:
 *     ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x180350420 (-Release@CConfirmationInterrupt@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 */

CConfirmationInterrupt *__fastcall CConfirmationInterrupt::`scalar deleting destructor'(CConfirmationInterrupt *this)
{
  *(_QWORD *)this = &CConfirmationInterrupt::`vftable'{for `IConfirmationInterrupt'};
  *((_QWORD *)this + 1) = &CConfirmationInterrupt::`vftable'{for `IConfirmationDetails'};
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 11);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 10);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 9);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CZeroInitNew::operator delete(this);
  return this;
}
