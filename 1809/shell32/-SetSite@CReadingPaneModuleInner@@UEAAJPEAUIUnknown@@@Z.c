/*
 * XREFs of ?SetSite@CReadingPaneModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800207A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown *v4; // rbp
  IUnknown *v5; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 && *((int *)this + 32) >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           this[1],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, *((unsigned int *)this + 33));
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  IUnknown_Set(this + 1, a2);
  v4 = this[6];
  if ( v4 )
  {
    IUnknown_Set((IUnknown **)&v4[43], a2);
    IUnknown_SetSite((IUnknown *)v4[41].lpVtbl, (IUnknown *)v4[43].lpVtbl);
  }
  if ( a2 )
  {
    v5 = this[1];
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v5,
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      *((_DWORD *)this + 32) = (*(__int64 (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)ppvOut + 32LL))(
                                 ppvOut,
                                 (unsigned __int64)(this + 5) & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 26) >> 64),
                                 (char *)this + 132);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  return 0LL;
}
