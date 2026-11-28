/*
 * XREFs of ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CF680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x18008CD1C (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     SHCreateShellFolderView @ 0x18009F8D0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0COtherUsersFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802CEEF4 (--0COtherUsersFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x1802FE518 (CFDFolderNotifySourceWrapper_CreateInstance.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x1804B340C (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  HRESULT v8; // edi
  BOOL v9; // edi
  COtherUsersFolderViewCB *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v14; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-30h] BYREF
  IShellView *ppsv; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1;
  v8 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_000214e3_0000_0000_c000_000000000046.Data4;
  if ( !v6 )
  {
    v9 = (int)GetCurrentHomeGroupBarrierLayout((enum tagLAYOUTTYPE *)&ppsv) >= 0;
    memset_0(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    v10 = (COtherUsersFolderViewCB *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
      pcsfv.psfvcb = (IShellFolderViewCB *)COtherUsersFolderViewCB::COtherUsersFolderViewCB(v10, this[14], v9);
    else
      pcsfv.psfvcb = 0LL;
    v8 = QISearch(
           this - 3,
           &`COtherUsersFolder::QueryInterface'::`2'::qit,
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
    SafeRelease<IShellFolderViewCB>((CBaseShellFolderViewCB **)&pcsfv.psfvcb);
    return (unsigned int)v8;
  }
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2.Data4;
  if ( !v11 )
    return (unsigned int)QISearch(this - 3, &`COtherUsersFolder::QueryInterface'::`2'::qit, a3, a4);
  v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1 )
    v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data4;
  if ( !v12 )
    return (unsigned int)CFDFolderNotifySourceWrapper_CreateInstance(this, a3, a4);
  v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1 )
    v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data4;
  if ( !v14 )
    return (unsigned int)QISearch(this - 3, &`COtherUsersFolder::QueryInterface'::`2'::qit, a3, a4);
  return (unsigned int)v8;
}
