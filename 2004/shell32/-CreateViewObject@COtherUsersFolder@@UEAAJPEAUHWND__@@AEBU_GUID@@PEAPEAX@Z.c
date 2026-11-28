/*
 * XREFs of ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180366B60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateShellFolderView @ 0x1800BF3A0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0COtherUsersFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803662AC (--0COtherUsersFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x180399074 (CFDFolderNotifySourceWrapper_CreateInstance.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180558FE8 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COtherUsersFolder::CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // edi
  __int64 v8; // rax
  BOOL v9; // edi
  IShellView *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v14; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-30h] BYREF
  IShellView *ppsv; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_000214e3_0000_0000_c000_000000000046.Data4;
  if ( !v8 )
  {
    v9 = (int)GetCurrentHomeGroupBarrierLayout((enum tagLAYOUTTYPE *)&ppsv) >= 0;
    memset(&pcsfv.cbSize + 1, 0, 20);
    pcsfv.cbSize = 32;
    v10 = (IShellView *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppsv = v10;
    if ( v10 )
      v10 = (IShellView *)COtherUsersFolderViewCB::COtherUsersFolderViewCB((COtherUsersFolderViewCB *)v10, this[14], v9);
    pcsfv.psfvcb = (IShellFolderViewCB *)v10;
    v7 = QISearch(
           this - 3,
           &`COtherUsersFolder::QueryInterface'::`2'::qit,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&pcsfv.pshf);
    if ( v7 >= 0 )
    {
      ppsv = 0LL;
      v7 = SHCreateShellFolderView(&pcsfv, &ppsv);
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(IShellView *, const struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
               ppsv,
               a3,
               a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppsv);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.psfvcb);
    return (unsigned int)v7;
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
  return (unsigned int)v7;
}
