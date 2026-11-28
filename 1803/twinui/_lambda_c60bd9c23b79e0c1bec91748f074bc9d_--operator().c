/*
 * XREFs of _lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator() @ 0x1800F15E8
 * Callers:
 *     ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1800F4200 (-TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x1800F2020 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1800F22DC (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1800F28F4 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2C40 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800F2E40 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F3848 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x1803ACEBC (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 */

// Hidden C++ exception states: #wind=119
__int64 __fastcall lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator()(void ****a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  void **v4; // rbx
  int v5; // eax
  HRESULT v6; // edi
  int v7; // eax
  HRESULT v8; // eax
  __int64 v9; // rdx
  void *v10; // rbx
  void *v11; // rbx
  LaunchExecuteCommandBase *v12; // rcx
  const struct _GUID *v13; // rdx
  const struct _GUID *v14; // r8
  const struct _GUID *v15; // rdx
  HRESULT SearchFolderName; // eax
  __int64 v17; // rdx
  unsigned int v18; // edx
  int v19; // r8d
  HRESULT v20; // eax
  LPVOID v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  HRESULT v24; // eax
  LPCITEMIDLIST v25; // rbx
  UINT v26; // eax
  HRESULT inited; // eax
  __int64 v28; // rdx
  int v29; // eax
  int ItemWithPropStore; // eax
  HRESULT v31; // eax
  ITEMIDLIST *v32; // rcx
  ITEMIDLIST *v33; // rcx
  void *v35; // [rsp+38h] [rbp-D0h] BYREF
  void *ppv; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B8h] BYREF
  void *v39; // [rsp+58h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v41; // [rsp+68h] [rbp-A0h] BYREF
  IShellItem *psi; // [rsp+70h] [rbp-98h] BYREF
  __int64 v43; // [rsp+78h] [rbp-90h] BYREF
  LPCITEMIDLIST v44; // [rsp+80h] [rbp-88h] BYREF
  struct IUnknown *v45; // [rsp+88h] [rbp-80h] BYREF
  __int64 v46; // [rsp+90h] [rbp-78h] BYREF
  int v47; // [rsp+98h] [rbp-70h] BYREF
  void *v48; // [rsp+A0h] [rbp-68h] BYREF
  PROPVARIANT ppropvar; // [rsp+A8h] [rbp-60h] BYREF
  PROPVARIANT pvar; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-30h]
  _BYTE v52[8]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *v53; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v54; // [rsp+F8h] [rbp-10h]
  int v55; // [rsp+108h] [rbp+0h]
  int v56; // [rsp+13Ch] [rbp+34h]
  LPVOID pv; // [rsp+140h] [rbp+38h]
  int v58; // [rsp+148h] [rbp+40h]
  LPVOID v59; // [rsp+150h] [rbp+48h]
  void *v60; // [rsp+160h] [rbp+58h] BYREF
  struct IShellItemArray *v61; // [rsp+170h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v51 = -2LL;
  v2 = (*((__int64 (__fastcall **)(void **, int *))*(*a1)[19] + 7))((*a1)[19], &v47);
  if ( (v2 & 0x80000000) == 0 )
  {
    if ( v47 != 1 )
    {
      v2 = -2147024809;
      v3 = 232LL;
      goto LABEL_3;
    }
    v46 = 0LL;
    v4 = (*a1)[19];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v5 = (*((__int64 (__fastcall **)(void **, _QWORD, __int64 *))*v4 + 8))(v4, 0LL, &v46);
    v2 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        235LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v5);
LABEL_69:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      return v2;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v6 = IUnknown_QueryService(
           (IUnknown *)(*a1)[4],
           &IID_IFolderView,
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &ppvOut);
    LODWORD(v37) = 0;
    ppv = 0LL;
    pidl = 0LL;
    if ( v6 < 0 )
    {
      v35 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v6 = IUnknown_QueryService(
             (IUnknown *)(*a1)[4],
             &IID_INeighboringFilesProvider,
             &GUID_8239ecdb_ce5e_4a06_b8cf_329cee7579e1,
             &v35);
      if ( v6 >= 0 )
      {
        v10 = v35;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v8 = (*(__int64 (__fastcall **)(void *, void **, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &ppv, &v37);
        v2 = v8;
        if ( v8 < 0 )
        {
          v9 = 263LL;
          goto LABEL_23;
        }
        v8 = SHGetIDListFromObject((IUnknown *)ppv, (LPITEMIDLIST *)&pidl);
        v2 = v8;
        if ( v8 < 0 )
        {
          v9 = 264LL;
          goto LABEL_23;
        }
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)ppvOut + 248LL))(ppvOut, 0LL, &v37);
      v2 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          245LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)v7);
LABEL_68:
        v33 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        CoTaskMemFree(v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_69;
      }
      v35 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v8 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppvOut)(
             ppvOut,
             &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
             &v35);
      v2 = v8;
      if ( v8 < 0 )
      {
        v9 = 250LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        goto LABEL_68;
      }
      v8 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST *))(*(_QWORD *)v35 + 40LL))(v35, &pidl);
      v2 = v8;
      if ( v8 < 0 )
      {
        v9 = 253LL;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v8 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v2 = v8;
      if ( v8 < 0 )
      {
        v9 = 255LL;
        goto LABEL_23;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v2 = -2147467262;
    if ( v6 == -2147467262 )
      goto LABEL_68;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        268LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v6);
      v2 = v6;
      goto LABEL_68;
    }
    memset_0(v52, 0, 0xB0uLL);
    v45 = 0LL;
    v48 = 0LL;
    v11 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IUnknown **))(*(_QWORD *)v11 + 24LL))(
           v11,
           0LL,
           &BHID_SFObject,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v45) < 0
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48),
          (int)IUnknown_QueryObject(v45, v13, v14, &v48) < 0) )
    {
      LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView(
        v12,
        (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
        (struct IFolderView2 *)ppvOut,
        (struct AUTOLISTINIT *)v52);
    }
    else
    {
      v55 = 0;
      v54 = FOLDERTYPEID_DataAccessAPIs;
      SearchFolderName = SHCreateSingleKindList((const unsigned __int16 *)v12, v15, &v60);
      v2 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 281LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)SearchFolderName);
LABEL_67:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        ClearAutoListInit((struct AUTOLISTINIT *)v52);
        CoTaskMemFree(pv);
        pv = 0LL;
        v56 = 0;
        CoTaskMemFree(v59);
        v59 = 0LL;
        v58 = 0;
        goto LABEL_68;
      }
      SearchFolderName = SHCreateShellItemArrayFromShellItem(
                           (IShellItem *)ppv,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           (void **)&v61);
      v2 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 282LL;
        goto LABEL_37;
      }
      SearchFolderName = GetSearchFolderName((HINSTANCE)&_ImageBase, v18, 0LL, v61, &v53);
      v2 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 283LL;
        goto LABEL_37;
      }
      SearchFolderName = ApplyViewInfoToAUTOLISTINIT((struct AUTOLISTINIT *)v52, (struct IFolderView2 *)ppvOut, v19);
      v2 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 284LL;
        goto LABEL_37;
      }
    }
    v44 = 0LL;
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    v20 = CoCreateInstance(&CLSID_SearchIDListFactory, 0LL, 1u, &GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &v41);
    v2 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        296LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v20);
LABEL_66:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
      v32 = (ITEMIDLIST *)v44;
      v44 = 0LL;
      CoTaskMemFree(v32);
      goto LABEL_67;
    }
    v43 = 0LL;
    v21 = v41;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    v22 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v21 + 24LL))(
            v21,
            v52,
            &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
            &v43);
    v2 = v22;
    if ( v22 < 0 )
    {
      v23 = 299LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v22);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      goto LABEL_66;
    }
    v22 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v41 + 40LL))(
            v41,
            v43,
            0LL,
            &v44);
    v2 = v22;
    if ( v22 < 0 )
    {
      v23 = 300LL;
      goto LABEL_45;
    }
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    v24 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v39);
    v2 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        306LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v24);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      goto LABEL_65;
    }
    v25 = v44;
    memset(&ppropvar, 0, sizeof(ppropvar));
    v26 = ILGetSize(v44);
    inited = InitPropVariantFromBuffer(v25, v26, &ppropvar);
    v2 = inited;
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v39 + 32LL))(
                 v39,
                 L"ViewItemsFolder",
                 &ppropvar);
      v2 = inited;
      if ( inited >= 0 )
      {
        pvar.vt = 19;
        pvar.lVal = v37;
        v29 = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v39 + 32LL))(
                v39,
                L"ViewItemIndexHint",
                &pvar);
        v2 = v29;
        if ( v29 >= 0 )
        {
          psi = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
          ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(3203334180LL, v46, v39);
          v2 = ItemWithPropStore;
          if ( ItemWithPropStore >= 0 )
          {
            v35 = 0LL;
            v31 = SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, *a1[1]);
            v2 = v31;
            if ( v31 >= 0 )
              v2 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                320LL,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
                (const char *)(unsigned int)v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              317LL,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
              (const char *)(unsigned int)ItemWithPropStore);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            314LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            (const char *)(unsigned int)v29);
        }
        PropVariantClear(&pvar);
        goto LABEL_63;
      }
      v28 = 310LL;
    }
    else
    {
      v28 = 309LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)inited);
LABEL_63:
    PropVariantClear(&ppropvar);
    goto LABEL_64;
  }
  v3 = 230LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
    (const char *)v2);
  return v2;
}
