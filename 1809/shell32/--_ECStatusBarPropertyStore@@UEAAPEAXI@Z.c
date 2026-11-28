/*
 * XREFs of ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z @ 0x180021A30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CStatusBarPropertyStore *__fastcall CStatusBarPropertyStore::`vector deleting destructor'(
        CStatusBarPropertyStore *this,
        char a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 6);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((char *)this + 24);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((char *)this + 16);
  *(_QWORD *)this = &CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
