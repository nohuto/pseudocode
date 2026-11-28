/*
 * XREFs of ??_GCFreeThreadedConflictDialogProxyWrapper@@IEAAPEAXI@Z @ 0x1804432E8
 * Callers:
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x180445700 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18044572C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CFreeThreadedConflictDialogProxyWrapper *__fastcall CFreeThreadedConflictDialogProxyWrapper::`scalar deleting destructor'(
        CFreeThreadedConflictDialogProxyWrapper *this)
{
  CSafeElementProxy *v2; // rcx

  *(_QWORD *)this = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallback'};
  *((_QWORD *)this + 1) = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallbackMode'};
  v2 = (CSafeElementProxy *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 4) = 0LL;
    CSafeElementProxy::Release(v2);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 3);
  operator delete(this);
  return this;
}
