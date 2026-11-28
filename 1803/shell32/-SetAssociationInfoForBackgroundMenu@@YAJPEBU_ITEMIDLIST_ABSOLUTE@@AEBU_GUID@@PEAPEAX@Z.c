/*
 * XREFs of ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C0BDC
 * Callers:
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BF724 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x180067360 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180086494 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800A7DC8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     AssocElemCreateForKey @ 0x1801BC5F8 (AssocElemCreateForKey.c)
 *     ?InitStorageProviderData@@YAJPEAUIShellItem@@PEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x1801C005C (-InitStorageProviderData@@YAJPEAUIShellItem@@PEAUSTORAGE_PROVIDER_DATA@@@Z.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_N@Z @ 0x1801C0720 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_N@Z.c)
 */

__int64 __fastcall SetAssociationInfoForBackgroundMenu(LPCITEMIDLIST pidl, const struct _GUID *a2, void **a3)
{
  bool v5; // bl
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  HRESULT v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int inited; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  bool v22; // [rsp+30h] [rbp-29h] BYREF
  void *ppv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v24; // [rsp+40h] [rbp-19h] BYREF
  void *v25; // [rsp+48h] [rbp-11h] BYREF
  struct IShellItem *v26; // [rsp+50h] [rbp-9h] BYREF
  __int64 v27; // [rsp+58h] [rbp-1h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+7h] BYREF
  HKEY phkResult[2]; // [rsp+70h] [rbp+17h] BYREF
  char v30; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v30 = 1;
  *a3 = 0LL;
  phkResult[0] = (HKEY)&hKey;
  hKey = 0LL;
  phkResult[1] = 0LL;
  v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &phkResult[1]) == 0;
  if ( v30 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      (HKEY *)phkResult[0],
      phkResult[1]);
  if ( !v5 )
    goto LABEL_40;
  ppv = 0LL;
  *(GUID *)phkResult = CLSID_QueryAssociations;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v6 = AssocCreate((CLSID *)phkResult, &GUID_61caee39_2e2f_4f70_886d_01b8935d3894, &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)v6);
LABEL_38:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    goto LABEL_41;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v27);
  v10 = AssocElemCreateForKey(v8, (__int64)hKey, v9, &v27);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 139LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)v10);
LABEL_37:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v27);
    goto LABEL_38;
  }
  v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 88LL))(ppv, v27);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 140LL;
    goto LABEL_10;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
  v12 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v26);
  v7 = v12;
  if ( v12 < 0 )
  {
    v13 = 143LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_36;
  }
  v14 = IsShellItemUnderStorageProviderAndShowsState(v26, &v22);
  if ( v14 >= 0 )
  {
    if ( !v22 )
      goto LABEL_33;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v25);
    inited = AssocElemCreateForClass2(
               &CLSID_AssocSyncRootShellElement,
               (char *)L"AllSyncRootObjects",
               0,
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &v25);
    v7 = inited;
    if ( inited >= 0 )
    {
      inited = InitStorageProviderData(v26, (struct STORAGE_PROVIDER_DATA *)phkResult);
      v7 = inited;
      if ( inited >= 0 )
      {
        v24 = 0LL;
        v17 = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&v25, &v24);
        v7 = v17;
        if ( v17 >= 0 )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, HKEY *))(*(_QWORD *)v24 + 32LL))(v24, phkResult);
          v7 = v17;
          if ( v17 >= 0 )
          {
            v17 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppv + 88LL))(ppv, v25);
            v7 = v17;
            if ( v17 >= 0 )
            {
              v20 = v24;
              if ( v24 )
              {
                v24 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              }
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v25);
              goto LABEL_33;
            }
            v18 = 156LL;
          }
          else
          {
            v18 = 154LL;
          }
        }
        else
        {
          v18 = 153LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\shell32\\defcm.cpp",
          (const char *)(unsigned int)v17);
        v19 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
LABEL_29:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v25);
LABEL_36:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
        goto LABEL_37;
      }
      v16 = 151LL;
    }
    else
    {
      v16 = 148LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_29;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x91,
    (__int64)"shell\\shell32\\defcm.cpp",
    (const char *)(unsigned int)v14);
LABEL_33:
  v12 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(ppv, &GUID_00000000_0000_0000_c000_000000000046, a3);
  v7 = v12;
  if ( v12 < 0 )
  {
    v13 = 158LL;
    goto LABEL_35;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
LABEL_40:
  v7 = 0;
LABEL_41:
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
