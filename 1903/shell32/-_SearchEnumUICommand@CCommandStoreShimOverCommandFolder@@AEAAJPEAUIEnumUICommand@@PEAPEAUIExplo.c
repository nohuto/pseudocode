/*
 * XREFs of ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1802ECA18
 * Callers:
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z @ 0x1802EC484 (-_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1802EC930 (-_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@P.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::_SearchEnumUICommand(
        CCommandStoreShimOverCommandFolder *this,
        __int64 (__fastcall ***a2)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **),
        struct IExplorerCommand **a3)
{
  __int64 (__fastcall **v3)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **); // rax
  int v6; // ebx
  struct IEnumExplorerCommand *v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v3 = *a2;
  v8 = 0LL;
  v6 = (*v3)((struct IEnumUICommand *)a2, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, &v8);
  if ( v6 >= 0 )
    v6 = CCommandStoreShimOverCommandFolder::_SearchEnumExplorerCommand(this, v8, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  return (unsigned int)v6;
}
