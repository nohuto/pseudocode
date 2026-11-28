/*
 * XREFs of ??_GCConfirmationInterrupt@@AEAAPEAXI@Z @ 0x1803B5048
 * Callers:
 *     ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x1803B7190 (-Release@CConfirmationInterrupt@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CConfirmationInterrupt *__fastcall CConfirmationInterrupt::`scalar deleting destructor'(CConfirmationInterrupt *this)
{
  *(_QWORD *)this = &CConfirmationInterrupt::`vftable'{for `IConfirmationInterrupt'};
  *((_QWORD *)this + 1) = &CConfirmationInterrupt::`vftable'{for `IConfirmationDetails'};
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 11);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 10);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 9);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CZeroInitNew::operator delete(this);
  return this;
}
