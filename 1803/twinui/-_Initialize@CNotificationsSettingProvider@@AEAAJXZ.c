/*
 * XREFs of ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1802F7F50
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1802F7A60 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802F7BA0 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1802F7E40 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationsSettingProvider::_Initialize(CNotificationsSettingProvider *this)
{
  HRESULT Instance; // ebx
  __int64 v3; // rbx

  Instance = 0;
  if ( !*((_BYTE *)this + 104) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    if ( !*((_BYTE *)this + 104) )
    {
      if ( *((_QWORD *)this + 7)
        || (*((_QWORD *)this + 6)
         || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 6),
             Instance = CoCreateInstance(
                          &CLSID_CWindowsPushNotificationPlatform,
                          0LL,
                          0x15u,
                          &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                          (LPVOID *)this + 6),
             Instance >= 0))
        && (v3 = *((_QWORD *)this + 6),
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7),
            Instance = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 48LL))(v3, (char *)this + 56),
            Instance >= 0) )
      {
        *((_BYTE *)this + 104) = 1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  }
  return (unsigned int)Instance;
}
