/*
 * XREFs of ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x1802E68C8
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1802E6578 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellFolder **a2,
        struct IShellView **a3)
{
  void *v4; // rcx
  HRESULT v7; // eax
  int v8; // ebx
  struct IShellFolder *v9; // rax
  struct IShellFolder *v11; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v4 = 0LL;
  ppv = 0LL;
  if ( *((_BYTE *)this + 136) )
  {
    v7 = SHGetKnownFolderItem(
           (const KNOWNFOLDERID *const)((char *)this + 120),
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v4 = ppv;
    v8 = v7;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellFolder **))(*(_QWORD *)v4 + 24LL))(
           v4,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v11);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, GUID *, struct IShellView **))v11->lpVtbl->CreateViewObject)(
             v11,
             0LL,
             &GUID_000214e3_0000_0000_c000_000000000046,
             a3);
      if ( v8 >= 0 )
      {
        v9 = v11;
        v11 = 0LL;
        *a2 = v9;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return (unsigned int)v8;
}
