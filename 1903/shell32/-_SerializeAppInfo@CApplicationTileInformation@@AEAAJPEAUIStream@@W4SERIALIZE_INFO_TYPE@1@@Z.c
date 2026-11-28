/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x1803E24BC
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x1803E0FB0 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180021F90 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     McTemplateU0z @ 0x18003440C (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CB050 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801C0410 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0d @ 0x1801DEAC0 (McTemplateU0d.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x1803E1870 (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x1803E194C (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1803E1BB8 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x1803E23F4 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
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
  int v12; // eax
  bool v13; // r8
  bool v14; // dl
  char v15; // cl
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  bool v19; // al
  PROPERTYKEY v22; // [rsp+40h] [rbp-79h] BYREF
  struct _tagpropertykey v23; // [rsp+60h] [rbp-59h] BYREF
  struct _tagpropertykey v24; // [rsp+80h] [rbp-39h] BYREF
  struct IPropertyStore *v25; // [rsp+A0h] [rbp-19h] BYREF
  struct IUnknown *ppv; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int16 *v27; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-1h]
  __int64 v29; // [rsp+C0h] [rbp+7h]
  __int64 v30; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v4 = 0LL;
  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&ppv);
  if ( Instance < 0 )
    goto LABEL_66;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(v6, (__int64)&TileManagement_AppTileInfo_PopulateShortcut_Start, *(const wchar_t **)(a1 + 56));
  if ( !*(_DWORD *)(a1 + 120) )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v25);
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v25);
    if ( Instance >= 0 )
    {
      v31 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(&v25, &v31);
      if ( Instance >= 0 && (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v31 + 40LL))(v31, v2) >= 0 )
      {
        v30 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v30);
        Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v25->lpVtbl->QueryInterface)(
                     v25,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v30);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v7,
                       (const struct CPropertyStoreHelper *)&v30,
                       (struct CPropertyStoreHelper *)(a1 + 80),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v30);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v25);
  }
  if ( Instance < 0 )
    goto LABEL_61;
  v25 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v25);
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPropertyStore **))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v25);
  if ( Instance < 0 )
    goto LABEL_60;
  v8 = *(_DWORD *)(a1 + 120);
  v9 = &off_1805AF070;
  v10 = 0LL;
  if ( v8 )
    v9 = &off_1805AEC90;
  v11 = 18LL;
  if ( v8 )
    v11 = 31LL;
  while ( v10 < v11 )
  {
    v12 = (int)v9[v4 + 3];
    v13 = WORD2(v9[v4 + 1]) != 29 || v12 == 13;
    if ( v12 == 8 || (v14 = 1, v12 != 9) )
    {
      v15 = 1;
      v14 = v12 != 8;
      if ( v12 == -1 )
        goto LABEL_54;
    }
    else
    {
      v15 = 0;
    }
    if ( !v13 || !v14 || !v15 )
      goto LABEL_54;
    if ( v12 == 13 )
      v16 = 19LL;
    else
      v16 = WORD2(v9[v4 + 1]);
    if ( v12 == 13 )
    {
      v17 = CApplicationTileInformation::_CopyFlags(
              (CApplicationTileInformation *)v16,
              (const struct CPropertyStoreHelper *)(a1 + 80),
              (struct CPropertyStoreHelper *)&v25,
              *(_DWORD *)(a1 + 112));
LABEL_53:
      Instance = v17;
      goto LABEL_54;
    }
    if ( v12 == 9 )
    {
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v22 = PKEY_Link_TargetParsingPath;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v22,
                  &v27) >= 0 )
      {
        v18 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[6].Release)(ppv, v27);
        goto LABEL_45;
      }
      goto LABEL_46;
    }
    if ( v12 != 10 )
    {
      v19 = v12 == 11 || *(_DWORD *)(a1 + 120) != 3 && v12 == 2;
      v17 = _CopyPropertyIfPresent(
              (const struct _tagpropertykey *)v9[v4 + 2],
              v16,
              *(struct IPropertyStore **)(a1 + 80),
              v25,
              v19);
      goto LABEL_53;
    }
    Instance = _CopyPropertyIfPresent(
                 (const struct _tagpropertykey *)v9[v4 + 2],
                 v16,
                 *(struct IPropertyStore **)(a1 + 80),
                 v25,
                 0);
    if ( Instance >= 0 )
    {
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v23 = PKEY_AppUserModel_ActivationContext;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v23,
                  &v27) >= 0
        || (v24 = PKEY_AppUserModel_ActivationContext,
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27),
            v28 = -1LL,
            v29 = -1LL,
            Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         (_QWORD *)(a1 + 96),
                         (__int128 *)&v24,
                         &v27),
            Instance >= 0) )
      {
        v18 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[3].Release)(ppv, v27);
LABEL_45:
        Instance = v18;
      }
LABEL_46:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    }
LABEL_54:
    ++v10;
    v4 += 4LL;
    if ( Instance < 0 )
      break;
  }
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IPropertyStore *))v25->lpVtbl->Commit)(v25);
    if ( Instance >= 0 && *(_DWORD *)(a1 + 120) == 3 )
      _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, v25, *(struct IPropertyStore **)(a1 + 80), 0);
  }
  v2 = a2;
LABEL_60:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v25);
LABEL_61:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v6, &TileManagement_AppTileInfo_PopulateShortcut_Stop, (unsigned int)Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream((const wchar_t **)a1, ppv, v2), Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)(a1 + 96));
  }
LABEL_66:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
