/*
 * XREFs of ?CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180481120
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateShellFolderView @ 0x1800931B0 (SHCreateShellFolderView.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800D188C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x180360174 (CFDFolderNotifySourceWrapper_CreateInstance.c)
 */

__int64 __fastcall CHomeGroupUserFolder::CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  HRESULT v8; // edi
  CBaseShellFolderViewCB *v9; // rax
  IShellFolderViewCB *v10; // rdi
  __int64 v11; // rax
  __int64 v13; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-30h] BYREF
  IShellView *ppsv; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1;
  v8 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_000214e3_0000_0000_c000_000000000046.Data4;
  if ( !v6 )
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.pshf, 0, 24);
    v9 = (CBaseShellFolderViewCB *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
    v10 = (IShellFolderViewCB *)v9;
    if ( v9 )
    {
      CBaseShellFolderViewCB::CBaseShellFolderViewCB(v9, this[9], 145439);
      v10->lpVtbl = (struct IShellFolderViewCBVtbl *)&COtherUsersFolderViewCB::`vftable'{for `IShellFolderViewCB'};
      v10[1].lpVtbl = (struct IShellFolderViewCBVtbl *)&CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
      v10[2].lpVtbl = (struct IShellFolderViewCBVtbl *)&CNetFolderViewCB::`vftable'{for `IFolderViewSettings'};
      v10[3].lpVtbl = (struct IShellFolderViewCBVtbl *)&CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
      v10[4].lpVtbl = (struct IShellFolderViewCBVtbl *)&CHomeGroupUserFolderViewCB::`vftable'{for `CObjectWithSite'};
      pcsfv.psfvcb = v10;
    }
    else
    {
      pcsfv.psfvcb = 0LL;
    }
    v8 = QISearch(
           this - 3,
           &`CHomeGroupUserFolder::QueryInterface'::`2'::qit,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&pcsfv.pshf);
    if ( v8 >= 0 )
    {
      ppsv = 0LL;
      v8 = SHCreateShellFolderView(&pcsfv, &ppsv);
      if ( v8 >= 0 )
        v8 = ((__int64 (__fastcall *)(IShellView *, const struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
               ppsv,
               a3,
               a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppsv);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.psfvcb);
    return (unsigned int)v8;
  }
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data4;
  if ( !v11 )
    return (unsigned int)CFDFolderNotifySourceWrapper_CreateInstance((__int64)this, a3, a4);
  v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1 )
    v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data4;
  if ( !v13 )
    return (unsigned int)QISearch(this - 3, &`CHomeGroupUserFolder::QueryInterface'::`2'::qit, a3, a4);
  return (unsigned int)v8;
}
