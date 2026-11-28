/*
 * XREFs of ??_GCFreeThreadedConflictDialogProxyWrapper@@IAEPAXI@Z @ 0x69C302DF
 * Callers:
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UAGKXZ @ 0x69C31D40 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x69C31D65 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

CFreeThreadedConflictDialogProxyWrapper *__thiscall CFreeThreadedConflictDialogProxyWrapper::`scalar deleting destructor'(
        CFreeThreadedConflictDialogProxyWrapper *this,
        unsigned int a2)
{
  CSafeElementProxy *v3; // ecx

  *(_DWORD *)this = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallback'};
  *((_DWORD *)this + 1) = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallbackMode'};
  v3 = (CSafeElementProxy *)*((_DWORD *)this + 4);
  if ( v3 )
  {
    *((_DWORD *)this + 4) = 0;
    CSafeElementProxy::Release(v3);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 3);
  operator delete(this);
  return this;
}
