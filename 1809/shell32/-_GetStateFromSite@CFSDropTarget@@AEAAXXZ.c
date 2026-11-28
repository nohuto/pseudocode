/*
 * XREFs of ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x180415000
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180412140 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSDropTarget::_GetStateFromSite(CFSDropTarget *this)
{
  IUnknown *v2; // rcx
  int v3; // eax
  void *v4; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IDropController,
         &GUID_b55e4d76_2743_4b4e_af8d_18817545de74,
         &ppvOut) >= 0 )
    *((_DWORD *)this + 24) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
  v2 = (IUnknown *)*((_QWORD *)this + 1);
  v4 = 0LL;
  if ( IUnknown_QueryService(v2, &IID_IFolderView, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, &v4) >= 0 )
  {
    *((_DWORD *)this + 26) = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v4 + 160LL))(v4, (char *)this + 108) == 0;
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 184LL))(v4, 0LL);
    v5 = 0LL;
    *((_DWORD *)this + 25) = v3 == 0;
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v4)(v4, &GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5, &v5) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 24LL))(v5, (char *)this + 128) < 0 )
    {
      *((_DWORD *)this + 32) = -1;
    }
    (**(void (__fastcall ***)(void *, GUID *, char *))v4)(
      v4,
      &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
      (char *)this + 120);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v4);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
