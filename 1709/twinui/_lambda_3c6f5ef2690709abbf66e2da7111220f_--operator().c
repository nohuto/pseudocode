/*
 * XREFs of _lambda_3c6f5ef2690709abbf66e2da7111220f_::operator() @ 0x1801B3328
 * Callers:
 *     ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1801B5F94 (-TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x1801B3D70 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801B402C (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801B4654 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B49B0 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801B4BB0 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801B55C0 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180472A5C (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=17
__int64 __fastcall lambda_3c6f5ef2690709abbf66e2da7111220f_::operator()(void ****a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void **v4; // rbx
  HRESULT v5; // eax
  int Service; // edi
  HRESULT v7; // eax
  int v8; // eax
  unsigned int v9; // edx
  IShellItem *ptr; // rbx
  ICallingProcessInfo *v11; // rbx
  LaunchExecuteCommandBase *v12; // rcx
  const _GUID *v13; // rdx
  const _GUID *v14; // r8
  const _GUID *v15; // rdx
  int SearchFolderName; // eax
  unsigned int v17; // edx
  unsigned int v18; // edx
  int v19; // r8d
  int Instance; // eax
  IShellItem *v21; // rbx
  HRESULT v22; // eax
  unsigned int v23; // edx
  int v24; // eax
  IShellFolder3 *v25; // rbx
  UINT v26; // eax
  int inited; // eax
  unsigned int v28; // edx
  HRESULT v29; // eax
  const _GUID *v30; // r9
  HRESULT ItemWithPropStore; // eax
  int v32; // eax
  IShellFolder3 *v33; // rcx
  ISearchIDListFactory *v34; // rcx
  Microsoft::WRL::ComPtr<IShellItem> parentShellItem; // [rsp+38h] [rbp-D0h] BYREF
  ICallingProcessInfo *iItemHint; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IFolderView2> folderView2; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<INamedPropertyStore> viewItemPropStore; // [rsp+50h] [rbp-B8h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> parentFolder; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<ISearchIDListFactory> searchIDListFactory; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> newShellItem; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IAutoListDescription> autoListDescription; // [rsp+70h] [rbp-98h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> viewItems; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder3> shellFolder; // [rsp+80h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> selectedShellItem; // [rsp+88h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> numItems; // [rsp+90h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IAutoListDescription> bindAutoListDescription; // [rsp+98h] [rbp-70h] BYREF
  CPropVariant viewItemsProperty; // [rsp+A0h] [rbp-68h] BYREF
  CPropVariant viewItemIndexHint; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-30h]
  wil::unique_struct<AUTOLISTINIT,void (__cdecl*)(AUTOLISTINIT *),&FreeAutoListInit,std::nullptr_t,0> autoListInit; // [rsp+E0h] [rbp-28h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v51 = -2LL;
  v2 = (*((__int64 (__fastcall **)(void **, Microsoft::WRL::ComPtr<IAutoListDescription> *))*(*a1)[19] + 7))(
         (*a1)[19],
         &bindAutoListDescription);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( LODWORD(bindAutoListDescription.ptr_) != 1 )
    {
      v3 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xE8u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        -2147024809);
      return v3;
    }
    numItems.ptr_ = 0LL;
    v4 = (*a1)[19];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&numItems);
    v5 = (*((__int64 (__fastcall **)(void **, _QWORD, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))*v4 + 8))(
           v4,
           0LL,
           &numItems);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEBu,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v5);
LABEL_67:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&numItems);
      return v3;
    }
    viewItemPropStore.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemPropStore);
    Service = IUnknown_QueryService(
                (IUnknown *)(*a1)[4],
                &IID_IFolderView,
                &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                (void **)&viewItemPropStore.ptr_);
    LODWORD(folderView2.ptr_) = 0;
    iItemHint = 0LL;
    searchIDListFactory.ptr_ = 0LL;
    if ( Service < 0 )
    {
      parentShellItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentShellItem);
      Service = IUnknown_QueryService(
                  (IUnknown *)(*a1)[4],
                  &IID_INeighboringFilesProvider,
                  &GUID_8239ecdb_ce5e_4a06_b8cf_329cee7579e1,
                  (void **)&parentShellItem.ptr_);
      if ( Service >= 0 )
      {
        ptr = parentShellItem.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&iItemHint);
        v8 = ((__int64 (__fastcall *)(IShellItem *, ICallingProcessInfo **, Microsoft::WRL::ComPtr<IFolderView2> *))ptr->BindToHandler)(
               ptr,
               &iItemHint,
               &folderView2);
        v3 = v8;
        if ( v8 < 0 )
        {
          v9 = 263;
          goto LABEL_22;
        }
        v8 = SHGetIDListFromObject(iItemHint, (LPITEMIDLIST *)&searchIDListFactory);
        v3 = v8;
        if ( v8 < 0 )
        {
          v9 = 264;
          goto LABEL_22;
        }
      }
    }
    else
    {
      v7 = viewItemPropStore.ptr_->__vftable[4].GetNamedValue(
             viewItemPropStore.ptr_,
             0LL,
             (tagPROPVARIANT *)&folderView2);
      v3 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xF5u,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          v7);
LABEL_66:
        v34 = searchIDListFactory.ptr_;
        searchIDListFactory.ptr_ = 0LL;
        CoTaskMemFree(v34);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&iItemHint);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemPropStore);
        goto LABEL_67;
      }
      parentShellItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentShellItem);
      v8 = viewItemPropStore.ptr_->QueryInterface(
             viewItemPropStore.ptr_,
             &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
             (void **)&parentShellItem);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 250;
LABEL_22:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v9,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentShellItem);
        goto LABEL_66;
      }
      v8 = ((__int64 (__fastcall *)(IShellItem *, Microsoft::WRL::ComPtr<ISearchIDListFactory> *))parentShellItem.ptr_->GetDisplayName)(
             parentShellItem.ptr_,
             &searchIDListFactory);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 253;
        goto LABEL_22;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&iItemHint);
      v8 = SHCreateItemFromIDList(
             (LPCITEMIDLIST)searchIDListFactory.ptr_,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&iItemHint);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 255;
        goto LABEL_22;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentShellItem);
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x10Bu,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        Service);
      v3 = Service;
      goto LABEL_66;
    }
    memset_0(
      &autoListInit.pszDisplayName,
      0,
      sizeof(wil::unique_struct<AUTOLISTINIT,void (__cdecl*)(AUTOLISTINIT *),&FreeAutoListInit,std::nullptr_t,0>));
    selectedShellItem.ptr_ = 0LL;
    *(_QWORD *)&viewItemsProperty.vt = 0LL;
    v11 = iItemHint;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selectedShellItem);
    if ( ((int (__fastcall *)(ICallingProcessInfo *, _QWORD, _GUID *, GUID *, Microsoft::WRL::ComPtr<IShellItem> *))v11->OpenCallerProcessHandle)(
           v11,
           0LL,
           &BHID_SFObject,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &selectedShellItem) < 0
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemsProperty),
          IUnknown_QueryObject(selectedShellItem.ptr_, v13, v14, (void **)&viewItemsProperty) < 0) )
    {
      LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView(
        v12,
        (const _ITEMIDLIST_ABSOLUTE *)searchIDListFactory.ptr_,
        (IFolderView2 *)viewItemPropStore.ptr_,
        (AUTOLISTINIT *)&autoListInit.pszDisplayName);
    }
    else
    {
      autoListInit.dwUITaskFlags = 0;
      *(_GUID *)autoListInit.ftid.Data4 = FOLDERTYPEID_DataAccessAPIs;
      SearchFolderName = SHCreateSingleKindList((const wchar_t *)v12, v15, (void **)&autoListInit.pscope);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 280;
LABEL_35:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v17,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          SearchFolderName);
LABEL_65:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemsProperty);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selectedShellItem);
        ClearAutoListInit((AUTOLISTINIT *)&autoListInit.pszDisplayName);
        CoTaskMemFree(*(LPVOID *)&autoListInit.cSortColumns);
        *(_QWORD *)&autoListInit.cSortColumns = 0LL;
        HIDWORD(autoListInit.rgStackKeys) = 0;
        CoTaskMemFree(autoListInit.pcl);
        autoListInit.pcl = 0LL;
        LODWORD(autoListInit.rgSortColumns) = 0;
        goto LABEL_66;
      }
      SearchFolderName = SHCreateShellItemArrayFromShellItem(
                           (IShellItem *)iItemHint,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           (void **)&autoListInit.pc);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 281;
        goto LABEL_35;
      }
      SearchFolderName = GetSearchFolderName(
                           (HINSTANCE__ *)&LInf,
                           v18,
                           0LL,
                           (IShellItemArray *)autoListInit.pc,
                           (wchar_t **)&autoListInit.ftid);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 282;
        goto LABEL_35;
      }
      SearchFolderName = ApplyViewInfoToAUTOLISTINIT(
                           (AUTOLISTINIT *)&autoListInit.pszDisplayName,
                           (IFolderView2 *)viewItemPropStore.ptr_,
                           v19);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 283;
        goto LABEL_35;
      }
    }
    shellFolder.ptr_ = 0LL;
    newShellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newShellItem);
    Instance = CoCreateInstance(
                 &CLSID_SearchIDListFactory,
                 0LL,
                 1u,
                 &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                 (LPVOID *)&newShellItem.ptr_);
    v3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x127u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        Instance);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newShellItem);
      v33 = shellFolder.ptr_;
      shellFolder.ptr_ = 0LL;
      CoTaskMemFree(v33);
      goto LABEL_65;
    }
    viewItems._obj = 0LL;
    v21 = newShellItem.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItems);
    v22 = ((__int64 (__fastcall *)(IShellItem *, wchar_t **, GUID *, CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> *))v21->BindToHandler)(
            v21,
            &autoListInit.pszDisplayName,
            &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
            &viewItems);
    v3 = v22;
    if ( v22 < 0 )
    {
      v23 = 298;
LABEL_43:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v23,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v22);
LABEL_63:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItems);
      goto LABEL_64;
    }
    v22 = ((__int64 (__fastcall *)(IShellItem *, _ITEMIDLIST_ABSOLUTE *, _QWORD, Microsoft::WRL::ComPtr<IShellFolder3> *))newShellItem.ptr_->GetDisplayName)(
            newShellItem.ptr_,
            viewItems._obj,
            0LL,
            &shellFolder);
    v3 = v22;
    if ( v22 < 0 )
    {
      v23 = 299;
      goto LABEL_43;
    }
    parentFolder._obj = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentFolder);
    v24 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)&parentFolder._obj);
    v3 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x131u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v24);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentFolder);
      goto LABEL_63;
    }
    v25 = shellFolder.ptr_;
    *(_OWORD *)&viewItemsProperty.intVal = 0uLL;
    *(_QWORD *)&viewItemIndexHint.vt = 0LL;
    v26 = ILGetSize((LPCITEMIDLIST)shellFolder.ptr_);
    inited = InitPropVariantFromBuffer(v25, v26, (PROPVARIANT *)&viewItemsProperty.intVal);
    v3 = inited;
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(_ITEMIDLIST_ABSOLUTE *, const wchar_t *, int *))(*(_QWORD *)&parentFolder._obj->mkid.cb
                                                                                         + 32LL))(
                 parentFolder._obj,
                 L"ViewItemsFolder",
                 &viewItemsProperty.lVal);
      v3 = inited;
      if ( inited >= 0 )
      {
        viewItemIndexHint.iVal = 19;
        *((_DWORD *)&viewItemIndexHint.15 + 4) = folderView2.ptr_;
        v29 = (*(__int64 (__fastcall **)(_ITEMIDLIST_ABSOLUTE *, const wchar_t *, int *))(*(_QWORD *)&parentFolder._obj->mkid.cb
                                                                                        + 32LL))(
                parentFolder._obj,
                L"ViewItemIndexHint",
                &viewItemIndexHint.lVal);
        v3 = v29;
        if ( v29 >= 0 )
        {
          autoListDescription.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&autoListDescription);
          ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(
                                IDLHID_VIEWITEMPROPERTIES,
                                (IShellItem *)numItems.ptr_,
                                (IUnknown *)parentFolder._obj,
                                v30,
                                (void **)&autoListDescription.ptr_);
          v3 = ItemWithPropStore;
          if ( ItemWithPropStore >= 0 )
          {
            parentShellItem.ptr_ = 0LL;
            v32 = SHCreateShellItemArrayFromShellItem(
                    (IShellItem *)autoListDescription.ptr_,
                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                    *a1[1]);
            v3 = v32;
            if ( v32 >= 0 )
              v3 = 0;
            else
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x13Fu,
                "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
                v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentShellItem);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x13Cu,
              "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
              ItemWithPropStore);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&autoListDescription);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x139u,
            "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            v29);
        }
        PropVariantClear((PROPVARIANT *)&viewItemIndexHint.intVal);
        goto LABEL_61;
      }
      v28 = 309;
    }
    else
    {
      v28 = 308;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v28,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      inited);
LABEL_61:
    PropVariantClear((PROPVARIANT *)&viewItemsProperty.intVal);
    goto LABEL_62;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xE6u,
    "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
    v2);
  return v3;
}
