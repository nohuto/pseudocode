/*
 * XREFs of ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180167B48
 * Callers:
 *     _lambda_fbc774cffb187dea143ab2e658b7dbf7_::operator() @ 0x180166DAC (_lambda_fbc774cffb187dea143ab2e658b7dbf7_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801677E0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x180167A4C (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x180167A7C (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x180168010 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x18016814C (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x180168268 (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1801690BC (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18016928C (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1801696B4 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180413E90 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 *     DPA_Destroy @ 0x1804208B0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180420910 (DPA_DestroyCallback.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
void __fastcall LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView(
        LaunchExecuteCommandBase *this,
        const _ITEMIDLIST_ABSOLUTE *pidlFolder,
        IFolderView2 *folderView,
        AUTOLISTINIT *autoListInit)
{
  int v7; // eax
  IShellItem *ptr; // rbx
  HRESULT v9; // eax
  BOOL v10; // ebx
  unsigned int v11; // ecx
  int SearchOptionValue; // eax
  SCOPE_ITEM_DEPTH v13; // edx
  HRESULT ScopeForSearch; // eax
  unsigned int v15; // edx
  HRESULT SearchFolderName; // eax
  const _GUID *v17; // rdx
  HRESULT v18; // eax
  int v19; // r8d
  HRESULT v20; // eax
  const _ITEMID_CHILD *ID; // rax
  HRESULT v22; // eax
  BOOL v23; // eax
  const _GUID *v24; // r9
  tagCONDITION_TYPE v25; // ecx
  IFilterCondition ***v26; // rbx
  HRESULT v27; // eax
  int *v28; // r8
  ICondition *v29; // rdx
  HRESULT appended; // eax
  unsigned int v31; // r8d
  HRESULT v32; // eax
  IFilterCondition **filters; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<ICondition> condition; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItemRoot; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder2> shellFolder2; // [rsp+48h] [rbp-38h] BYREF
  LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView::__l9::<lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea> dpaConditions; // [rsp+50h] [rbp-30h] OVERLAPPED BYREF
  wil::details::ScopeExitFn<<lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea> > scopeExit; // [rsp+60h] [rbp-20h]
  __int64 v39; // [rsp+78h] [rbp-8h]
  void *retaddr; // [rsp+98h] [rbp+18h]
  LaunchExecuteCommandBase *filterCount; // [rsp+A0h] [rbp+20h] OVERLAPPED BYREF

  filterCount = this;
  v39 = -2LL;
  shellItemRoot.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItemRoot);
  v7 = SHCreateItemFromIDList(pidlFolder, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&shellItemRoot.ptr_);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xA0u,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      v7);
    __debugbreak();
  }
  shellFolder2.ptr_ = 0LL;
  ptr = shellItemRoot.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellFolder2);
  v9 = ptr->BindToHandler(
         ptr,
         0LL,
         &BHID_SFObject,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         (void **)&shellFolder2.ptr_);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xA3u,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      v9);
    __debugbreak();
  }
  autoListInit->dwAutoListFlags = ALF_DEFAULT;
  autoListInit->ftid = FOLDERTYPEID_DataAccessAPIs;
  v10 = 1;
  if ( shellFolder2.ptr_->QueryInterface(
         shellFolder2.ptr_,
         &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
         (void **)&filters) >= 0 )
  {
    if ( ((int (__fastcall *)(IFilterCondition **, LaunchExecuteCommandBase **))(*filters)[5].__vftable)(
           filters,
           &filterCount) >= 0 )
      v10 = ((unsigned __int8)filterCount & 1) == 0;
    ((void (__fastcall *)(IFilterCondition **))(*filters)[2].__vftable)(filters);
    if ( !v10 )
      autoListInit->dwAutoListFlags |= 0x20u;
  }
  SearchOptionValue = GetSearchOptionValue(v11);
  ScopeForSearch = GetScopeForSearch(
                     shellItemRoot.ptr_,
                     v13,
                     (SCOPE_ITEM_FLAGS)((SearchOptionValue != 0) + 128),
                     &autoListInit->pscope);
  if ( ScopeForSearch < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xADu,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      ScopeForSearch);
    __debugbreak();
  }
  SearchFolderName = GetSearchFolderName(
                       (HINSTANCE__ *)&CLSID_OpenControlPanel,
                       v15,
                       autoListInit->pscope,
                       0LL,
                       &autoListInit->pszDisplayName);
  if ( SearchFolderName < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xAEu,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      SearchFolderName);
    __debugbreak();
  }
  v18 = SHCreateSingleKindList((const wchar_t *)retaddr, v17, (void **)&autoListInit->pvl);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xAFu,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      v18);
    __debugbreak();
  }
  if ( folderView )
  {
    v20 = ApplyViewInfoToAUTOLISTINIT(autoListInit, folderView, v19);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xB3u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v20);
      __debugbreak();
    }
    filters = 0LL;
    LODWORD(filterCount) = 0;
    dpaConditions.filters = &filters;
    dpaConditions.filterCount = (unsigned int *)&filterCount;
    scopeExit.m_exitFunctor = dpaConditions;
    scopeExit.m_shouldRun = 1;
    ID = (const _ITEMID_CHILD *)ILFindLastID(pidlFolder);
    v22 = SHGetFiltersFromIDList(ID, &filters, (unsigned int *)&filterCount);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xBFu,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v22);
      __debugbreak();
    }
    if ( !(_DWORD)filterCount )
      goto LABEL_36;
    dpaConditions.filters = 0LL;
    v23 = -CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(
             (CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition> > *)&dpaConditions,
             (int)filterCount);
    v24 = !v23 ? (const _GUID *)0x8007000ELL : 0LL;
    v25 = (int)retaddr;
    if ( !v23 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xC7u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (HRESULT)v24);
      __debugbreak();
    }
    v26 = 0LL;
    if ( (_DWORD)filterCount )
    {
      while ( 1 )
      {
        condition.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&condition);
        v27 = filters[(unsigned int)v26]->GetCondition(filters[(unsigned int)v26], (ICondition **)&condition);
        if ( v27 < 0 )
          break;
        v29 = condition.ptr_;
        condition.ptr_ = 0LL;
        appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                     (CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition> > *)&dpaConditions,
                     v29,
                     v28);
        if ( appended < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0xCDu,
            "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            appended);
          __debugbreak();
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&condition);
        v26 = (IFilterCondition ***)(unsigned int)((_DWORD)v26 + 1);
        if ( (unsigned int)v26 >= (unsigned int)filterCount )
          goto LABEL_28;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xCCu,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v27);
    }
    else
    {
LABEL_28:
      v26 = dpaConditions.filters;
      if ( dpaConditions.filters )
      {
        v31 = *(_DWORD *)dpaConditions.filters;
LABEL_33:
        v32 = SHCombineMultipleConditions(v25, (ICondition **)v26[1], v31, v24, (void **)&autoListInit->pc);
        if ( v32 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0xD1u,
            "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            v32);
        g_pfn_DPA_DestroyCallback((_DPA *)v26, (int (__fastcall *)(void *, void *))DPA_ReleaseCB<IFilterCondition>, 0LL);
        dpaConditions.filters = 0LL;
        DPA_Destroy(0LL);
        dpaConditions.filters = 0LL;
LABEL_36:
        scopeExit.m_shouldRun = 0;
        FreeFilterArray(filters, (unsigned int)filterCount);
        goto LABEL_37;
      }
    }
    v31 = 0;
    goto LABEL_33;
  }
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellFolder2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItemRoot);
}
