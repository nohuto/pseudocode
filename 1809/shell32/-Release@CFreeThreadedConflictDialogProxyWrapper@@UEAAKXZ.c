/*
 * XREFs of ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x180444A40
 * Callers:
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@W7EAAKXZ @ 0x18012CAC0 (-Release@CFreeThreadedConflictDialogProxyWrapper@@W7EAAKXZ.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442DBC (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180444AAC (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::Release(CFreeThreadedConflictDialogProxyWrapper *this)
{
  unsigned __int32 v2; // edi
  CSafeElementProxy *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallback'};
    *((_QWORD *)this + 1) = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallbackMode'};
    v3 = (CSafeElementProxy *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      *((_QWORD *)this + 4) = 0LL;
      CSafeElementProxy::Release(v3);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
