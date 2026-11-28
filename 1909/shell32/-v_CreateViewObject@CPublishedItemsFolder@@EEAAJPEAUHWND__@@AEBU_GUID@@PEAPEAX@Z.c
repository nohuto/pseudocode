/*
 * XREFs of ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180312400
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800BDFC0 (SHCreateShellFolderView.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     SHCreateDelegatingTransfer @ 0x180267700 (SHCreateDelegatingTransfer.c)
 *     ??0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x18030D67C (--0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AEAA_NXZ @ 0x180311974 (-_IsOnline@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x1803658C4 (CFDFolderNotifySourceWrapper_CreateInstance.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // edi
  __int64 v8; // rax
  CPublishedItemsFolderViewCB *v9; // rdi
  char IsOnline; // al
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  SFV_CREATE pcsfv; // [rsp+30h] [rbp-30h] BYREF
  IShellView *ppsv; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_000214e3_0000_0000_c000_000000000046.Data4;
  if ( !v8 )
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.cbSize + 1, 0, 20);
    v9 = (CPublishedItemsFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x58);
    if ( v9 )
    {
      IsOnline = CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)(this - 6));
      pcsfv.psfvcb = (IShellFolderViewCB *)CPublishedItemsFolderViewCB::CPublishedItemsFolderViewCB(
                                             v9,
                                             this[17],
                                             IsOnline);
    }
    else
    {
      pcsfv.psfvcb = 0LL;
    }
    (**(void (__fastcall ***)(_QWORD, GUID *, IShellFolder **))*(this - 3))(
      *(this - 3),
      &GUID_000214e6_0000_0000_c000_000000000046,
      &pcsfv.pshf);
    ppsv = 0LL;
    v7 = SHCreateShellFolderView(&pcsfv, &ppsv);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(IShellView *, const struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
             ppsv,
             a3,
             a4);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.pshf);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.psfvcb);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppsv);
    return (unsigned int)v7;
  }
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data4;
  if ( !v11 )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*(this - 3))(
                           *(this - 3),
                           a3,
                           a4);
  v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1 )
    v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data4;
  if ( !v12 )
    return (unsigned int)CFDFolderNotifySourceWrapper_CreateInstance(this, a3, a4);
  v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
    v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
  if ( !v14 )
    return (unsigned int)SHCreateDelegatingTransfer(
                           (unsigned __int64)(this + 2) & -(__int64)(this != (const struct _ITEMIDLIST_ABSOLUTE **)48),
                           0,
                           a2,
                           (__int64)a3,
                           a4);
  v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinitionFactory.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinitionFactory.Data1 )
    v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinitionFactory.Data4;
  if ( !v15 )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*(this - 3))(
                           *(this - 3),
                           a3,
                           a4);
  return (unsigned int)v7;
}
