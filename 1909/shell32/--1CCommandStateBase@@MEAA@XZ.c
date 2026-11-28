/*
 * XREFs of ??1CCommandStateBase@@MEAA@XZ @ 0x180008F2C
 * Callers:
 *     ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x180008EF0 (--_GCSyncCommandState@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CCommandStateBase::~CCommandStateBase(CCommandStateBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCommandStateBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandStateBase::`vftable'{for `IExplorerCommandState'};
  *((_QWORD *)this + 3) = &CCommandStateBase::`vftable'{for `IInitializeCommand'};
  v2 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(v2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((char *)this + 40);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 8);
}
