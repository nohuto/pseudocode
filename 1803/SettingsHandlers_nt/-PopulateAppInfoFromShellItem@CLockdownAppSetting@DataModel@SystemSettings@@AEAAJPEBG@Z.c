/*
 * XREFs of ?PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18005BA9C
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801CC6FC (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001CFDC (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@XZ @ 0x1800973A4 (--1-$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V-$GitStorageType@UISettingItem@Dat.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E8978 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800EB1A8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801CBDBC (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromShellItem(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        const WCHAR *a2)
{
  __int64 *ppv; // rax
  HRESULT String; // ebx
  __int64 v6; // rbx
  __int64 v8; // [rsp+38h] [rbp-39h] BYREF
  __int64 v9; // [rsp+40h] [rbp-31h] BYREF
  _DWORD v10[4]; // [rsp+48h] [rbp-29h] BYREF
  PROPERTYKEY v11; // [rsp+58h] [rbp-19h] BYREF
  __int64 v12; // [rsp+78h] [rbp+7h]
  __int128 v13; // [rsp+80h] [rbp+Fh] BYREF
  int v14; // [rsp+90h] [rbp+1Fh]
  PROPERTYKEY v15; // [rsp+94h] [rbp+23h]

  v12 = -2LL;
  v8 = 0LL;
  v9 = 0LL;
  v13 = PKEY_Tile_LongDisplayName;
  v14 = 11;
  v15 = PKEY_ItemNameDisplay;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v9);
  String = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)ppv);
  if ( String >= 0 )
  {
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((unsigned int)&v8, v9, 0, (unsigned int)&v13, 2);
    if ( String >= 0 )
    {
      v11.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      v11.pid = 11;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 264);
      *((_QWORD *)this + 34) = -1LL;
      *((_QWORD *)this + 35) = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v8, &v11, (char *)this + 264) >= 0
        || (v11 = PKEY_ItemNameDisplay,
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 264),
            *((_QWORD *)this + 34) = -1LL,
            *((_QWORD *)this + 35) = -1LL,
            String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v8, &v11, (char *)this + 264),
            String >= 0) )
      {
        v6 = v9;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 288);
        *((_QWORD *)this + 37) = -1LL;
        *((_QWORD *)this + 38) = -1LL;
        String = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v6 + 40LL))(
                   v6,
                   2147647488LL,
                   (char *)this + 288);
        if ( String >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
          String = SystemSettings::DataModel::PropValueHelper::CreateString(
                     *((const unsigned __int16 **)this + 36),
                     (struct IInspectable **)this + 31);
          if ( String >= 0 )
          {
            String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                       (unsigned int)&v8,
                       v9,
                       0,
                       (unsigned int)&PKEY_Tile_Background,
                       1);
            if ( String >= 0 )
            {
              v11.fmtid = (GUID)PKEY_Tile_Background;
              v11.pid = 4;
              String = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v11, v10);
              if ( String >= 0 )
                *((_DWORD *)this + 64) = v10[0];
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  XWinRT::detail::AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::~AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(&v8);
  return (unsigned int)String;
}
