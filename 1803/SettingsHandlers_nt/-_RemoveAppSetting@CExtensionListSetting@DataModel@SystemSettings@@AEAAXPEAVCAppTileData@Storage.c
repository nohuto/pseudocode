/*
 * XREFs of ?_RemoveAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z @ 0x1800EF488
 * Callers:
 *     ?HandleNotification@CExtensionListSetting@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z @ 0x1800EEC10 (-HandleNotification@CExtensionListSetting@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18009AE80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1800A5B8C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180188800 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_180188800.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CExtensionListSetting::_RemoveAppSetting(
        SystemSettings::DataModel::CExtensionListSetting *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2)
{
  unsigned int v3; // edi
  int v4; // esi
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string1[3]; // [rsp+28h] [rbp-18h] BYREF
  INT32 result; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v8; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string2; // [rsp+78h] [rbp+38h] BYREF

  string1[1] = (HSTRING)-2LL;
  string1[0] = 0LL;
  if ( (*(int (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
         a2,
         string1) >= 0 )
  {
    v5 = 0LL;
    v3 = 0;
    if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)this + 26),
                &v8) >= 0 )
    {
      while ( v3 < v8 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
        v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               *((_QWORD *)this + 26),
               v3,
               &v5);
        if ( v4 >= 0 )
        {
          string2 = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &string2);
          if ( v4 >= 0 )
          {
            result = 0;
            WindowsCompareStringOrdinal(string1[0], string2, &result);
            if ( !result )
            {
              Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                *((_QWORD *)this + 26),
                v3,
                0);
              if ( !*((_BYTE *)this + 257)
                && (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                          *((_QWORD *)this + 26),
                          &result) >= 0
                && !result )
              {
                *((_BYTE *)this + 257) = 1;
                SystemSettings::DataModel::CSettingBase::OnValueChanged(
                  (RTL_SRWLOCK *)this,
                  (const WCHAR *)&stru_1803B2010);
              }
              if ( string2 )
                WindowsDeleteString(string2);
              break;
            }
          }
          if ( string2 )
            WindowsDeleteString(string2);
        }
        ++v3;
        if ( v4 < 0 )
          break;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  if ( string1[0] )
    WindowsDeleteString(string1[0]);
}
