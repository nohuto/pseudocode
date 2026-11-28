/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180405194
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x180403B30 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800255F4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800FD384 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801E1628 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x18040448C (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x180404568 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1804047FC (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x1804050B0 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CApplicationTileInformation::_SerializeAppInfo(__int64 a1, struct IStream *a2)
{
  struct IStream *v2; // rbx
  int Instance; // edi
  __int64 v5; // r14
  __int64 v6; // rcx
  CApplicationTileInformation *v7; // rcx
  int v8; // eax
  wchar_t **v9; // r15
  __int64 v10; // r13
  __int64 v11; // r12
  int v12; // eax
  bool v13; // r8
  bool v14; // dl
  char v15; // cl
  __int64 v16; // rcx
  int v17; // eax
  bool v18; // al
  PROPERTYKEY v21; // [rsp+40h] [rbp-79h] BYREF
  struct _tagpropertykey v22; // [rsp+60h] [rbp-59h] BYREF
  struct _tagpropertykey v23; // [rsp+80h] [rbp-39h] BYREF
  struct IPropertyStore *v24; // [rsp+A0h] [rbp-19h] BYREF
  struct IUnknown *ppv; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int16 *v26; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-1h]
  __int64 v28; // [rsp+C0h] [rbp+7h]
  __int64 v29; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  v5 = 0LL;
  if ( Instance < 0 )
    return (unsigned int)Instance;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&ppv);
  if ( Instance < 0 )
    goto LABEL_67;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      v6,
      (__int64)&TileManagement_AppTileInfo_PopulateShortcut_Start,
      *(_QWORD *)(a1 + 56));
  if ( !*(_DWORD *)(a1 + 120) )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v24);
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v24);
    if ( Instance >= 0 )
    {
      v30 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v24,
                   &v30);
      if ( Instance >= 0 && (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v30 + 40LL))(v30, v2) >= 0 )
      {
        v29 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v29);
        Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v24->lpVtbl->QueryInterface)(
                     v24,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v29);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v7,
                       (const struct CPropertyStoreHelper *)&v29,
                       (struct CPropertyStoreHelper *)(a1 + 80),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v29);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v24);
  }
  if ( Instance < 0 )
    goto LABEL_62;
  v24 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v24);
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPropertyStore **))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v24);
  if ( Instance < 0 )
    goto LABEL_61;
  v8 = *(_DWORD *)(a1 + 120);
  v9 = &off_1805D86B0;
  if ( v8 )
    v9 = &off_1805D88F0;
  v10 = 18LL;
  if ( v8 )
    v10 = 31LL;
  v11 = 0LL;
  while ( v11 < v10 )
  {
    v12 = (int)v9[v5 + 3];
    v13 = WORD2(v9[v5 + 1]) != 29 || v12 == 13;
    if ( v12 == 8 || (v14 = 1, v12 != 9) )
    {
      v15 = 1;
      v14 = v12 != 8;
      if ( v12 == -1 )
        goto LABEL_55;
    }
    else
    {
      v15 = 0;
    }
    if ( !v13 || !v14 || !v15 )
      goto LABEL_55;
    if ( v12 == 13 )
      v16 = 19LL;
    else
      v16 = WORD2(v9[v5 + 1]);
    if ( v12 == 13 )
    {
      v17 = CApplicationTileInformation::_CopyFlags(
              (CApplicationTileInformation *)v16,
              (const struct CPropertyStoreHelper *)(a1 + 80),
              (struct CPropertyStoreHelper *)&v24,
              *(_DWORD *)(a1 + 112));
LABEL_54:
      Instance = v17;
      goto LABEL_55;
    }
    if ( v12 == 9 )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      v21 = PKEY_Link_TargetParsingPath;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v21,
                  &v26) >= 0 )
        Instance = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[6].Release)(ppv, v26);
LABEL_41:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      goto LABEL_55;
    }
    if ( v12 != 10 )
    {
      v18 = v12 == 11 || *(_DWORD *)(a1 + 120) != 3 && v12 == 2;
      v17 = _CopyPropertyIfPresent(
              (const struct _tagpropertykey *)v9[v5 + 2],
              v16,
              *(struct IPropertyStore **)(a1 + 80),
              v24,
              v18);
      goto LABEL_54;
    }
    Instance = _CopyPropertyIfPresent(
                 (const struct _tagpropertykey *)v9[v5 + 2],
                 v16,
                 *(struct IPropertyStore **)(a1 + 80),
                 v24,
                 0);
    if ( Instance >= 0 )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      v22 = PKEY_AppUserModel_ActivationContext;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v22,
                  &v26) >= 0
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26),
            v27 = -1LL,
            v28 = -1LL,
            v23 = PKEY_AppUserModel_ActivationContext,
            Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         (_QWORD *)(a1 + 96),
                         (__int128 *)&v23,
                         &v26),
            Instance >= 0) )
      {
        Instance = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[3].Release)(ppv, v26);
      }
      goto LABEL_41;
    }
LABEL_55:
    ++v11;
    v5 += 4LL;
    if ( Instance < 0 )
      break;
  }
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IPropertyStore *))v24->lpVtbl->Commit)(v24);
    if ( Instance >= 0 && *(_DWORD *)(a1 + 120) == 3 )
      _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, v24, *(struct IPropertyStore **)(a1 + 80), 0);
  }
  v2 = a2;
LABEL_61:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v24);
LABEL_62:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v6, &TileManagement_AppTileInfo_PopulateShortcut_Stop, (unsigned int)Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream((CApplicationTileInformation *)a1, ppv, v2),
        Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)(a1 + 96));
  }
LABEL_67:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
