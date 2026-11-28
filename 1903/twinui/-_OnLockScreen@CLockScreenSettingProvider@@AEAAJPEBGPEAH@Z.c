/*
 * XREFs of ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180378F04
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x180378910 (-ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CLockScreenSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180378A40 (-GetSettingsCollection@CLockScreenSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenSettingProvider::_OnLockScreen(
        CLockScreenSettingProvider *this,
        const wchar_t *pszAppId,
        int *pfOnLockScreen)
{
  HRESULT Instance; // edi
  unsigned int v6; // ecx
  __int64 i; // rbx
  const wchar_t *v8; // rdx
  unsigned int cAppIds; // [rsp+70h] [rbp+8h]
  wchar_t **rgpszAppIds; // [rsp+80h] [rbp+18h]
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+88h] [rbp+20h] BYREF

  cAppIds = (unsigned int)this;
  *pfOnLockScreen = 0;
  spAppManager.ptr_ = 0LL;
  Instance = CoCreateInstance(
               &CLSID_LockScreenApplicationManager,
               0LL,
               1u,
               &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(ILockScreenApplicationManager *, __int64, _QWORD))spAppManager.ptr_->GetRegisteredApps)(
                 spAppManager.ptr_,
                 2LL,
                 0LL);
    if ( Instance >= 0 )
    {
      v6 = cAppIds;
      for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
      {
        v8 = rgpszAppIds[i];
        if ( v8 )
        {
          if ( !_wcsicmp(pszAppId, v8) )
            *pfOnLockScreen = 1;
          CoTaskMemFree(rgpszAppIds[i]);
          v6 = cAppIds;
        }
      }
      CoTaskMemFree(rgpszAppIds);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  return (unsigned int)Instance;
}
