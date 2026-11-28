/*
 * XREFs of EnumCommonTasks @ 0x180239CD0
 * Callers:
 *     SHELL32_EnumCommonTasks @ 0x180274420 (SHELL32_EnumCommonTasks.c)
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18030BFF0 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18042D684 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FB5CC (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180108778 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180223F68 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802303D4 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 */

__int64 __fastcall EnumCommonTasks(struct IUnknown *a1, void **ppv)
{
  struct IUnknown ***v4; // rbx
  unsigned int IEnumUICommandWithArray; // edi
  unsigned int v6; // eax
  struct IUnknown ***v8; // [rsp+40h] [rbp-40h] BYREF
  struct IUICommand *v9; // [rsp+48h] [rbp-38h] BYREF
  void *v10; // [rsp+50h] [rbp-30h] BYREF
  void *v11; // [rsp+58h] [rbp-28h] BYREF
  void *v12; // [rsp+60h] [rbp-20h] BYREF
  void *v13; // [rsp+68h] [rbp-18h] BYREF

  *ppv = 0LL;
  v8 = (struct IUnknown ***)g_pfn_DPA_Create(3);
  v4 = v8;
  IEnumUICommandWithArray = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    if ( (int)EnumOpenTasks(a1, &v9) >= 0 )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  (HDPA *)&v8,
                  v9) >= 0 )
        (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v9 + 8LL))(v9);
      (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( (int)GetCanonicalCommand(L"Windows.IncludeInLibrary", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v10) >= 0 )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  (HDPA *)&v8,
                  v10) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( (int)GetCanonicalCommand(L"Windows.Share", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v11) >= 0 )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  (HDPA *)&v8,
                  v11) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( (int)GetCanonicalCommand(L"Windows.Sync", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v12) >= 0 )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  (HDPA *)&v8,
                  v12) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( (int)GetCanonicalCommand(L"Windows.NewFolder", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v13) >= 0 )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  (HDPA *)&v8,
                  v13) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v4 )
      v6 = *(_DWORD *)v4;
    else
      v6 = 0;
    IEnumUICommandWithArray = Create_IEnumUICommandWithArray(
                                0LL,
                                0LL,
                                0,
                                v4[1],
                                v6,
                                &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                ppv);
    g_pfn_DPA_DestroyCallback((HDPA)v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    v4 = 0LL;
  }
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback((HDPA)v4, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return IEnumUICommandWithArray;
}
