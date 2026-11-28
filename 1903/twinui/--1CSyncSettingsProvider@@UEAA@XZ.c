/*
 * XREFs of ??1CSyncSettingsProvider@@UEAA@XZ @ 0x180377C10
 * Callers:
 *     ??_ECSyncSettingsProvider@@UEAAPEAXI@Z @ 0x180377C80 (--_ECSyncSettingsProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncSettingsProvider::~CSyncSettingsProvider(CSyncSettingsProvider *this)
{
  _DeviceAccessConsentInfo *pDeviceAndConsentList; // rdx
  HSTRING__ *hstring; // rcx

  pDeviceAndConsentList = this->_pDeviceAndConsentList;
  this->__vftable = (CSyncSettingsProvider_vtbl *)CSyncSettingsProvider::`vftable';
  if ( pDeviceAndConsentList )
    this->_pPolicyManager.ptr_->FreeConsentList(this->_pPolicyManager.ptr_, pDeviceAndConsentList, this->_cDeviceList);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_pPolicyManager);
  hstring = this->_strPackageSid._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
  this->refcount_ = -1073741823;
}
