/*
 * XREFs of ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18020B71C
 * Callers:
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18020A088 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180068318 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800865C8 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A143C (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AssocElemCreateForKey @ 0x1802067EC (AssocElemCreateForKey.c)
 *     ?InitStorageProviderData@@YAJPEAUIShellItem@@PEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x18020AB08 (-InitStorageProviderData@@YAJPEAUIShellItem@@PEAUSTORAGE_PROVIDER_DATA@@@Z.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x18020B078 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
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
  bool v20; // [rsp+30h] [rbp-29h] BYREF
  void *ppv; // [rsp+38h] [rbp-21h] BYREF
  void *v22; // [rsp+40h] [rbp-19h] BYREF
  struct IShellItem *v23; // [rsp+48h] [rbp-11h] BYREF
  __int64 v24; // [rsp+50h] [rbp-9h] BYREF
  __int64 v25; // [rsp+58h] [rbp-1h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+7h] BYREF
  HKEY phkResult[2]; // [rsp+70h] [rbp+17h] BYREF
  char v28; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a3 = 0LL;
  hKey = 0LL;
  phkResult[1] = 0LL;
  phkResult[0] = (HKEY)&hKey;
  v28 = 1;
  v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &phkResult[1]) == 0;
  if ( v28 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (HKEY *)phkResult[0],
      phkResult[1]);
  if ( !v5 )
    goto LABEL_37;
  ppv = 0LL;
  *(GUID *)phkResult = CLSID_QueryAssociations;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  v6 = AssocCreate((CLSID *)phkResult, &GUID_61caee39_2e2f_4f70_886d_01b8935d3894, &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)v6);
LABEL_35:
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    goto LABEL_38;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v10 = AssocElemCreateForKey(v8, (__int64)hKey, v9, &v24);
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
LABEL_34:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    goto LABEL_35;
  }
  v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 88LL))(ppv, v24);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 140LL;
    goto LABEL_10;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v23);
  v12 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v23);
  v7 = v12;
  if ( v12 < 0 )
  {
    v13 = 143LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_33;
  }
  v14 = IsShellItemUnderStorageProviderAndShowsState((__int64)v23, &v20);
  if ( v14 >= 0 )
  {
    if ( !v20 )
      goto LABEL_30;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    inited = AssocElemCreateForClass2(
               &CLSID_AssocSyncRootShellElement,
               L"AllSyncRootObjects",
               0,
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &v22);
    v7 = inited;
    if ( inited >= 0 )
    {
      inited = InitStorageProviderData(v23, (struct STORAGE_PROVIDER_DATA *)phkResult);
      v7 = inited;
      if ( inited >= 0 )
      {
        v25 = 0LL;
        v17 = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&v22, &v25);
        v7 = v17;
        if ( v17 >= 0 )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, HKEY *))(*(_QWORD *)v25 + 32LL))(v25, phkResult);
          v7 = v17;
          if ( v17 >= 0 )
          {
            v17 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppv + 88LL))(ppv, v22);
            v7 = v17;
            if ( v17 >= 0 )
            {
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
              goto LABEL_30;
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
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
LABEL_28:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
LABEL_33:
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v23);
        goto LABEL_34;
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
    goto LABEL_28;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, 145LL, (__int64)"shell\\shell32\\defcm.cpp", (const char *)(unsigned int)v14);
LABEL_30:
  v12 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(ppv, &GUID_00000000_0000_0000_c000_000000000046, a3);
  v7 = v12;
  if ( v12 < 0 )
  {
    v13 = 158LL;
    goto LABEL_32;
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
LABEL_37:
  v7 = 0;
LABEL_38:
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
