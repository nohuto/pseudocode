/*
 * XREFs of ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x180128D94
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801285D0 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008CBA4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800AFF88 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B0C84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING *a2)
{
  void *v3; // rdi
  WCHAR *QuadPart; // rsi
  const WCHAR *StringRawBuffer; // rbx
  __int64 *v6; // rax
  int v7; // ebx
  const unsigned __int16 *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  PROPERTYKEY v11; // [rsp+48h] [rbp-19h] BYREF
  LARGE_INTEGER v12; // [rsp+68h] [rbp+7h] BYREF
  __int64 v13; // [rsp+70h] [rbp+Fh]
  __int64 v14; // [rsp+78h] [rbp+17h]
  LARGE_INTEGER v15; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+88h] [rbp+27h]
  __int64 v17; // [rsp+90h] [rbp+2Fh]
  SystemSettings::Personalization::CSlideshowSourceManager *v18; // [rsp+C8h] [rbp+67h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+D0h] [rbp+6Fh] BYREF

  v18 = this;
  v3 = 0LL;
  v12.QuadPart = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  QuadPart = 0LL;
  v15.QuadPart = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2[1], 0LL);
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v19);
  v7 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         StringRawBuffer,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)v6);
  if ( v7 < 0 )
    goto LABEL_27;
  v18 = 0LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v18,
              v19,
              8u,
              (__int64)&PKEY_Tile_LongDisplayName,
              1u) >= 0 )
  {
    v11.fmtid = (GUID)PKEY_Tile_LongDisplayName;
    v11.pid = 11;
    v13 = -1LL;
    v14 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v18, (__int128 *)&v11, &v12) >= 0 )
    {
LABEL_11:
      if ( v18 )
      {
        (*(void (__fastcall **)(SystemSettings::Personalization::CSlideshowSourceManager *))(*(_QWORD *)v18 + 16LL))(v18);
        v18 = 0LL;
      }
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  (__int64)&v18,
                  v19,
                  8u,
                  (__int64)&PKEY_Software_Publisher,
                  1u) < 0
        || (v11.fmtid = (GUID)PKEY_Software_Publisher,
            v11.pid = 2,
            v16 = -1LL,
            v17 = -1LL,
            v7 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v18, (__int128 *)&v11, &v15),
            v7 < 0) )
      {
        v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2[1], 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v15,
          v8,
          0xFFFFFFFFFFFFFFFFuLL);
        v7 = 0;
      }
      QuadPart = (WCHAR *)v15.QuadPart;
      goto LABEL_17;
    }
    v3 = (void *)v12.QuadPart;
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(SystemSettings::Personalization::CSlideshowSourceManager *))(*(_QWORD *)v18 + 16LL))(v18);
    v18 = 0LL;
  }
  v7 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (__int64)&v18,
         v19,
         8u,
         (__int64)&PKEY_ItemNameDisplay,
         1u);
  if ( v7 < 0 )
    goto LABEL_18;
  v11 = PKEY_ItemNameDisplay;
  if ( v3 )
  {
    CoTaskMemFree(v3);
    v12.QuadPart = 0LL;
  }
  v13 = -1LL;
  v14 = -1LL;
  v7 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v18, (__int128 *)&v11, &v12);
  if ( v7 >= 0 )
    goto LABEL_11;
LABEL_17:
  v3 = (void *)v12.QuadPart;
LABEL_18:
  if ( v18 )
    (*(void (__fastcall **)(SystemSettings::Personalization::CSlideshowSourceManager *))(*(_QWORD *)v18 + 16LL))(v18);
  if ( v7 >= 0 )
  {
    v7 = v3 ? Windows::Internal::String::_InitializeHelper(a2, (const WCHAR *)v3) : -2147467261;
    if ( v7 >= 0 && QuadPart )
      Windows::Internal::String::_InitializeHelper(a2 + 2, QuadPart);
  }
LABEL_27:
  v9 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v9)[2])(v9);
  }
  if ( QuadPart )
    CoTaskMemFree(QuadPart);
  if ( v3 )
    CoTaskMemFree(v3);
  return (unsigned int)v7;
}
