/*
 * XREFs of ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x1800E7044
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E70D0 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800EEF00 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExplorerBrowser::_CancelCurrentView(CExplorerBrowser *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v2; // [rsp+40h] [rbp-18h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 37);
  if ( v1 )
  {
    v2 = 0LL;
    if ( (**v1)(v1, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &v2) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v2 + 32LL))(v2, 0LL, 23LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v2);
  }
}
