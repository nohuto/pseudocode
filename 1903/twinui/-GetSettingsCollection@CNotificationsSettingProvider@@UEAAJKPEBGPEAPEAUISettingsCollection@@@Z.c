/*
 * XREFs of ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180379600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1803799F0 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z @ 0x180379AD0 (-_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::GetSettingsCollection(
        CNotificationsSettingProvider *this,
        unsigned int __formal,
        const wchar_t *pszAppId,
        ISettingsCollection **ppSettingsCollection)
{
  HRESULT Instance; // ebx
  CNotificationsSettingProvider *v8; // rcx
  _MCGEN_TRACE_CONTEXT *v9; // rcx
  ISettingsCollection *ptr; // rax
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ISettingsCollection> spSettingsCollection; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *pszDescription; // [rsp+40h] [rbp-10h] BYREF
  int fEnabled; // [rsp+80h] [rbp+30h] BYREF
  WPN_SETTING_POLICY wpnReason; // [rsp+88h] [rbp+38h] BYREF

  *ppSettingsCollection = 0LL;
  fEnabled = 0;
  wpnReason = USER_SETTING;
  spSettingsCollection.ptr_ = 0LL;
  spBooleanSetting.ptr_ = 0LL;
  pszDescription = 0LL;
  if ( pszAppId )
  {
    Instance = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IMarshal *, const wchar_t *, __int64, int *))this->marshaller_.ptr_->GetUnmarshalClass)(
                   this->marshaller_.ptr_,
                   pszAppId,
                   4LL,
                   &fEnabled);
      if ( Instance >= 0 )
      {
        if ( Instance == 1 )
          Instance = -2147024809;
        if ( Instance >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsCollection);
          Instance = CoCreateInstance(
                       &CLSID_SettingsCollection,
                       0LL,
                       1u,
                       &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                       (LPVOID *)&spSettingsCollection.ptr_);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBooleanSetting);
            Instance = CoCreateInstance(
                         &CLSID_BooleanSetting,
                         0LL,
                         1u,
                         &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
                         (LPVOID *)&spBooleanSetting.ptr_);
            if ( Instance >= 0 )
            {
              Instance = CNotificationsSettingProvider::_LoadDescription(v8, &pszDescription);
              if ( Instance >= 0 )
              {
                Instance = spBooleanSetting.ptr_->Init(spBooleanSetting.ptr_, pszAppId, pszDescription, pszDescription);
                if ( Instance >= 0 )
                {
                  Instance = spBooleanSetting.ptr_->SetValue(spBooleanSetting.ptr_, fEnabled);
                  if ( Instance >= 0 )
                  {
                    Instance = ((__int64 (__fastcall *)(IMarshal *, __int64, int *, WPN_SETTING_POLICY *))this->marshaller_.ptr_->GetMarshalSizeMax)(
                                 this->marshaller_.ptr_,
                                 4LL,
                                 &fEnabled,
                                 &wpnReason);
                    if ( Instance >= 0 )
                    {
                      Instance = spBooleanSetting.ptr_->SetEnabled(
                                   spBooleanSetting.ptr_,
                                   fEnabled,
                                   wpnReason != USER_SETTING);
                      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                        McTemplateU0zq(v9, &Permissions_SettingEnabled, (const _GUID *)pszAppId, fEnabled != 0);
                      if ( Instance >= 0 )
                      {
                        spSettingsCollection.ptr_->Add(spSettingsCollection.ptr_, spBooleanSetting.ptr_);
                        ptr = spSettingsCollection.ptr_;
                        spSettingsCollection.ptr_ = 0LL;
                        *ppSettingsCollection = ptr;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    Instance = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBooleanSetting);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsCollection);
  return (unsigned int)Instance;
}
