/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x1803E2BCC
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x1803E1760 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800944A0 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BD740 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x1803E1F5C (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x1803E2038 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1803E22A4 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x1803E2B04 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::_SerializeAppInfo(__int64 a1, struct IStream *a2)
{
  struct IStream *v2; // rsi
  __int64 v4; // r14
  int Instance; // ebx
  __int64 v6; // rcx
  CApplicationTileInformation *v7; // rcx
  int v8; // eax
  wchar_t **v9; // r15
  __int64 v10; // r12
  __int64 v11; // r13
  CApplicationTileInformation *v12; // rcx
  bool v13; // al
  __int16 v14; // dx
  int v15; // eax
  int v16; // eax
  bool v17; // al
  PROPERTYKEY v20; // [rsp+40h] [rbp-79h] BYREF
  struct _tagpropertykey v21; // [rsp+60h] [rbp-59h] BYREF
  struct _tagpropertykey v22; // [rsp+80h] [rbp-39h] BYREF
  struct IPropertyStore *v23; // [rsp+A0h] [rbp-19h] BYREF
  struct IUnknown *ppv; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int16 *v25; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-1h]
  __int64 v27; // [rsp+C0h] [rbp+7h]
  __int64 v28; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v4 = 0LL;
  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&ppv);
  if ( Instance < 0 )
    goto LABEL_62;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(v6, (__int64)&TileManagement_AppTileInfo_PopulateShortcut_Start, *(const wchar_t **)(a1 + 56));
  if ( !*(_DWORD *)(a1 + 120) )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v23);
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v23);
    if ( Instance >= 0 )
    {
      v29 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(&v23, &v29);
      if ( Instance >= 0 && (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v29 + 40LL))(v29, v2) >= 0 )
      {
        v28 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v28);
        Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v23->lpVtbl->QueryInterface)(
                     v23,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v28);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v7,
                       (const struct CPropertyStoreHelper *)&v28,
                       (struct CPropertyStoreHelper *)(a1 + 80),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v28);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v23);
  }
  if ( Instance < 0 )
    goto LABEL_57;
  v23 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v23);
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPropertyStore **))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v23);
  if ( Instance < 0 )
    goto LABEL_56;
  v8 = *(_DWORD *)(a1 + 120);
  v9 = &off_1805AC5B0;
  v10 = 0LL;
  if ( v8 )
    v9 = &off_1805AC7F0;
  v11 = 18LL;
  if ( v8 )
    v11 = 31LL;
  while ( v10 < v11 )
  {
    v12 = (CApplicationTileInformation *)LODWORD(v9[v4 + 3]);
    v13 = WORD2(v9[v4 + 1]) != 29 || (_DWORD)v12 == 13;
    if ( (_DWORD)v12 == -1 || !v13 || (unsigned int)((_DWORD)v12 - 8) <= 1 )
      goto LABEL_50;
    if ( (_DWORD)v12 == 13 )
      v14 = 19;
    else
      v14 = WORD2(v9[v4 + 1]);
    if ( (_DWORD)v12 == 13 )
    {
      v15 = CApplicationTileInformation::_CopyFlags(
              v12,
              (const struct CPropertyStoreHelper *)(a1 + 80),
              (struct CPropertyStoreHelper *)&v23,
              *(_DWORD *)(a1 + 112));
LABEL_49:
      Instance = v15;
      goto LABEL_50;
    }
    if ( (_DWORD)v12 == 9 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v20 = PKEY_Link_TargetParsingPath;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v20,
                  &v25) >= 0 )
      {
        v16 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[6].Release)(ppv, v25);
        goto LABEL_41;
      }
      goto LABEL_42;
    }
    if ( (_DWORD)v12 != 10 )
    {
      v17 = (_DWORD)v12 == 11 || *(_DWORD *)(a1 + 120) != 3 && (_DWORD)v12 == 2;
      v15 = _CopyPropertyIfPresent(
              (const struct _tagpropertykey *)v9[v4 + 2],
              v14,
              *(struct IPropertyStore **)(a1 + 80),
              v23,
              v17);
      goto LABEL_49;
    }
    Instance = _CopyPropertyIfPresent(
                 (const struct _tagpropertykey *)v9[v4 + 2],
                 v14,
                 *(struct IPropertyStore **)(a1 + 80),
                 v23,
                 0);
    if ( Instance >= 0 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v21 = PKEY_AppUserModel_ActivationContext;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v21,
                  &v25) >= 0
        || (v22 = PKEY_AppUserModel_ActivationContext,
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25),
            v26 = -1LL,
            v27 = -1LL,
            Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         (_QWORD *)(a1 + 96),
                         (__int128 *)&v22,
                         &v25),
            Instance >= 0) )
      {
        v16 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[3].Release)(ppv, v25);
LABEL_41:
        Instance = v16;
      }
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
LABEL_50:
    ++v10;
    v4 += 4LL;
    if ( Instance < 0 )
      break;
  }
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IPropertyStore *))v23->lpVtbl->Commit)(v23);
    if ( Instance >= 0 && *(_DWORD *)(a1 + 120) == 3 )
      _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, v23, *(struct IPropertyStore **)(a1 + 80), 0);
  }
  v2 = a2;
LABEL_56:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v23);
LABEL_57:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v6, &TileManagement_AppTileInfo_PopulateShortcut_Stop, (unsigned int)Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream((const wchar_t **)a1, ppv, v2), Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)(a1 + 96));
  }
LABEL_62:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
