/*
 * XREFs of ?Initialize@CSyncSettingsProvider@@AEAAJK@Z @ 0x1803781D0
 * Callers:
 *     ?IsSupported@CSyncSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x180378500 (-IsSupported@CSyncSettingsProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z @ 0x1803782D0 (-InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::Initialize(CSyncSettingsProvider *this, unsigned int dwProcessID)
{
  int v3; // esi
  HRESULT Instance; // ecx
  IDeviceAccessPolicyManager *ptr; // rdi
  unsigned int *p_cDeviceList; // r14
  IDeviceAccessPolicyManager_vtbl *v7; // rbx
  PCWSTR StringRawBuffer; // rax
  _DeviceAccessConsentInfo *pDeviceAndConsentList; // r8

  v3 = 0;
  Instance = CSyncSettingsProvider::InitializeProcessInformation(this, dwProcessID);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_pPolicyManager);
    Instance = CoCreateInstance(
                 &CLSID_DeviceAccessPolicyManager,
                 0LL,
                 1u,
                 &GUID_02a175a2_f59b_4490_8008_da0592239633,
                 (LPVOID *)&this->_pPolicyManager.ptr_);
    if ( Instance >= 0 )
    {
      ptr = this->_pPolicyManager.ptr_;
      p_cDeviceList = &this->_cDeviceList;
      v7 = ptr->__vftable;
      StringRawBuffer = WindowsGetStringRawBuffer(this->_strPackageSid._hstring, 0LL);
      Instance = v7->RetrieveConsentList(ptr, StringRawBuffer, 0LL, &this->_pDeviceAndConsentList, &this->_cDeviceList);
      if ( Instance == -2147024894 )
        Instance = 0;
      if ( Instance >= 0 )
      {
        if ( *p_cDeviceList )
        {
          pDeviceAndConsentList = this->_pDeviceAndConsentList;
          while ( pDeviceAndConsentList[v3].Type != ConsentTypeBackgroundUse )
          {
            if ( ++v3 >= *p_cDeviceList )
              goto LABEL_12;
          }
          this->_fHasSync = 1;
          this->_consentResponse = pDeviceAndConsentList[v3].Value;
        }
LABEL_12:
        this->_fInitialized = 1;
      }
    }
  }
  return (unsigned int)Instance;
}
