/*
 * XREFs of ?_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113CC8
 * Callers:
 *     ?_MoveUpLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180047618 (-_MoveUpLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@A.c)
 *     ?HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180112DA0 (-HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113B0C (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 *     ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113EF0 (-_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSe.c)
 *     ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011406C (-_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18009AE80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180188800 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_180188800.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_GetLanguageIndex(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  int Size; // ebx
  unsigned int v5; // edi
  __int64 v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11[2]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR String1[264]; // [rsp+58h] [rbp-B0h] BYREF

  v11[1] = -2LL;
  Size = -2147418113;
  if ( *((_QWORD *)this + 38) )
  {
    Size = StringCchPrintfW(
             (wchar_t *)String1,
             260LL,
             L"%ws_%ws",
             L"LanguageInstalledProfilesCollection",
             *((_QWORD *)a2 + 1));
    if ( Size >= 0 )
    {
      v5 = 0;
      LODWORD(v9) = 0;
      Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               *((_QWORD *)this + 38),
               &v9);
      if ( Size >= 0 )
      {
        while ( v5 < (unsigned int)v9 )
        {
          v11[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
          Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                   *((_QWORD *)this + 38),
                   v5,
                   v11);
          if ( Size >= 0 )
          {
            string = 0LL;
            v6 = v11[0];
            WindowsDeleteString(0LL);
            string = 0LL;
            Size = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &string);
            if ( Size >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              if ( CompareStringOrdinal(String1, -1, StringRawBuffer, -1, 1) == 2 )
              {
                *((_DWORD *)a2 + 17) = v5;
                WindowsDeleteString(string);
                string = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
                break;
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
          ++v5;
          if ( Size < 0 )
            break;
        }
      }
      if ( v5 == (_DWORD)v9 )
        return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)Size;
}
