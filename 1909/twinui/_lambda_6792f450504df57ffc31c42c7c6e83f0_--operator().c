/*
 * XREFs of _lambda_6792f450504df57ffc31c42c7c6e83f0_::operator() @ 0x1800BC590
 * Callers:
 *     ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x180168A74 (-TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180011AAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180011AD0 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A49C4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEF14 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x180166504 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180166808 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x180166E0C (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18016728C (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801674B4 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180167F9C (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180419080 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall lambda_6792f450504df57ffc31c42c7c6e83f0_::operator()(void ****a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  void **v5; // rbx
  IUnknown *v6; // rbx
  void **v7; // rax
  HRESULT Service; // edi
  HRESULT v9; // eax
  __int64 v10; // rdx
  void **v11; // rax
  void *v12; // rbx
  IUnknown *v13; // rbx
  LaunchExecuteCommandBase *v14; // rcx
  struct IUnknown *v15; // rbx
  void **v16; // rax
  const struct _GUID *v17; // rdx
  const struct _GUID *v18; // r8
  const struct _GUID *v19; // rdx
  HRESULT SearchFolderName; // eax
  __int64 v21; // rdx
  unsigned int v22; // edx
  int v23; // r8d
  HRESULT v24; // eax
  LPVOID v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  void **v30; // rax
  HRESULT v31; // eax
  LPCITEMIDLIST v32; // rbx
  UINT v33; // eax
  HRESULT inited; // eax
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rbx
  __int64 v38; // rdi
  int ItemWithPropStore; // eax
  HRESULT v40; // eax
  void *ppvOut; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v43; // [rsp+40h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-C0h] BYREF
  struct IFolderView2 *v45; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v47; // [rsp+60h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-A0h] BYREF
  struct IUnknown *v49; // [rsp+70h] [rbp-98h] BYREF
  __int64 v50; // [rsp+78h] [rbp-90h] BYREF
  int v51; // [rsp+80h] [rbp-88h] BYREF
  IShellItem *psi; // [rsp+88h] [rbp-80h] BYREF
  __int64 v53; // [rsp+90h] [rbp-78h] BYREF
  LPCITEMIDLIST v54; // [rsp+98h] [rbp-70h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-68h] BYREF
  PROPVARIANT ppropvar; // [rsp+A8h] [rbp-60h] BYREF
  PROPVARIANT pvar; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-30h]
  _BYTE v59[8]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *v60; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v61; // [rsp+F8h] [rbp-10h]
  int v62; // [rsp+108h] [rbp+0h]
  int v63; // [rsp+13Ch] [rbp+34h]
  LPVOID pv; // [rsp+140h] [rbp+38h]
  int v65; // [rsp+148h] [rbp+40h]
  LPVOID v66; // [rsp+150h] [rbp+48h]
  void *v67; // [rsp+160h] [rbp+58h] BYREF
  void *ppv; // [rsp+170h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v58 = -2LL;
  v50 = 0LL;
  wil::srwlock::lock_shared((RTL_SRWLOCK *)*a1 + 20, (RTL_SRWLOCK **)&ppvOut);
  v2 = (*((__int64 (__fastcall **)(void **, int *))*(*a1)[19] + 7))((*a1)[19], &v51);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 235LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_8;
  }
  if ( v51 == 1 )
  {
    v5 = (*a1)[19];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    v2 = (*((__int64 (__fastcall **)(void **, _QWORD, __int64 *))*v5 + 8))(v5, 0LL, &v50);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 239LL;
      goto LABEL_7;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&ppvOut);
    v45 = 0LL;
    v6 = (IUnknown *)(*a1)[4];
    v7 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v45);
    Service = IUnknown_QueryService(v6, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, v7);
    LODWORD(v43) = 0;
    punk = 0LL;
    pidl = 0LL;
    if ( Service < 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      Service = IUnknown_QueryService(
                  (IUnknown *)(*a1)[4],
                  &IID_INeighboringFilesProvider,
                  &GUID_8239ecdb_ce5e_4a06_b8cf_329cee7579e1,
                  &ppvOut);
      if ( Service >= 0 )
      {
        v12 = ppvOut;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v9 = (*(__int64 (__fastcall **)(void *, IUnknown **, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &punk, &v43);
        v3 = v9;
        if ( v9 < 0 )
        {
          v10 = 268LL;
          goto LABEL_23;
        }
        v9 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&pidl);
        v3 = v9;
        if ( v9 < 0 )
        {
          v10 = 269LL;
          goto LABEL_23;
        }
      }
    }
    else
    {
      v3 = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD, __int64 *))v45->lpVtbl->GetSelectedItem)(
             v45,
             0LL,
             &v43);
      if ( v3 < 0 )
      {
LABEL_69:
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        goto LABEL_70;
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v9 = ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, void **))v45->lpVtbl->QueryInterface)(
             v45,
             &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
             &ppvOut);
      v3 = v9;
      if ( v9 < 0 )
      {
        v10 = 255LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_69;
      }
      v9 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &pidl);
      v3 = v9;
      if ( v9 < 0 )
      {
        v10 = 258LL;
        goto LABEL_23;
      }
      v11 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&punk);
      v9 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v11);
      v3 = v9;
      if ( v9 < 0 )
      {
        v10 = 260LL;
        goto LABEL_23;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( (unsigned int)(Service + 2147467263) <= 1 )
    {
LABEL_27:
      v3 = Service;
      goto LABEL_69;
    }
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)Service);
      goto LABEL_27;
    }
    memset_0(v59, 0, 0xB0uLL);
    v49 = 0LL;
    v55 = 0LL;
    v13 = punk;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct IUnknown **))v13->__vftable[1].QueryInterface)(
           v13,
           0LL,
           &BHID_SFObject,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v49) < 0
      || (v15 = v49,
          v16 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v55),
          (int)IUnknown_QueryObject(v15, v17, v18, v16) < 0) )
    {
      LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView(
        v14,
        (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
        v45,
        (struct AUTOLISTINIT *)v59);
    }
    else
    {
      v62 = 0;
      v61 = FOLDERTYPEID_DataAccessAPIs;
      SearchFolderName = SHCreateSingleKindList((const unsigned __int16 *)v14, v19, &v67);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v21 = 287LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)SearchFolderName);
LABEL_68:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        ClearAutoListInit((struct AUTOLISTINIT *)v59);
        CoTaskMemFree(pv);
        pv = 0LL;
        v63 = 0;
        CoTaskMemFree(v66);
        v66 = 0LL;
        v65 = 0;
        goto LABEL_69;
      }
      SearchFolderName = SHCreateShellItemArrayFromShellItem(
                           (IShellItem *)punk,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           &ppv);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v21 = 288LL;
        goto LABEL_38;
      }
      SearchFolderName = GetSearchFolderName((HINSTANCE)&_ImageBase, v22, 0LL, (struct IShellItemArray *)ppv, &v60);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v21 = 289LL;
        goto LABEL_38;
      }
      SearchFolderName = ApplyViewInfoToAUTOLISTINIT((struct AUTOLISTINIT *)v59, v45, v23);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v21 = 290LL;
        goto LABEL_38;
      }
    }
    v54 = 0LL;
    v47 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    v24 = CoCreateInstance(&CLSID_SearchIDListFactory, 0LL, 1u, &GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &v47);
    v3 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12E,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v24);
LABEL_67:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v54);
      goto LABEL_68;
    }
    v53 = 0LL;
    v25 = v47;
    v26 = *(_QWORD *)v47;
    v27 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v53);
    v28 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64))(v26 + 24))(
            v25,
            v59,
            &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
            v27);
    v3 = v28;
    if ( v28 < 0 )
    {
      v29 = 305LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v28);
LABEL_66:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      goto LABEL_67;
    }
    v28 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v47 + 40LL))(
            v47,
            v53,
            0LL,
            &v54);
    v3 = v28;
    if ( v28 < 0 )
    {
      v29 = 306LL;
      goto LABEL_46;
    }
    v46 = 0LL;
    v30 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v46);
    v31 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, v30);
    v3 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x138,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v31);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      goto LABEL_66;
    }
    v32 = v54;
    memset(&ppropvar, 0, sizeof(ppropvar));
    v33 = ILGetSize(v54);
    inited = InitPropVariantFromBuffer(v32, v33, &ppropvar);
    v3 = inited;
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v46 + 32LL))(
                 v46,
                 L"ViewItemsFolder",
                 &ppropvar);
      v3 = inited;
      if ( inited >= 0 )
      {
        pvar.vt = 19;
        pvar.lVal = v43;
        v36 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v46 + 32LL))(
                v46,
                L"ViewItemIndexHint",
                &pvar);
        v3 = v36;
        if ( v36 >= 0 )
        {
          psi = 0LL;
          v37 = v46;
          v38 = v50;
          IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&psi);
          ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(3203334180LL, v38, v37);
          v3 = ItemWithPropStore;
          if ( ItemWithPropStore >= 0 )
          {
            ppvOut = 0LL;
            v40 = SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, *a1[1]);
            v3 = v40;
            if ( v40 >= 0 )
              v3 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x146,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
                (const char *)(unsigned int)v40);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x143,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
              (const char *)(unsigned int)ItemWithPropStore);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x140,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            (const char *)(unsigned int)v36);
        }
        PropVariantClear(&pvar);
        goto LABEL_64;
      }
      v35 = 316LL;
    }
    else
    {
      v35 = 315LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)inited);
LABEL_64:
    PropVariantClear(&ppropvar);
    goto LABEL_65;
  }
  v3 = -2147024809;
LABEL_8:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&ppvOut);
LABEL_70:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  return (unsigned int)v3;
}
