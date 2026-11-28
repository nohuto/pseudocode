/*
 * XREFs of ??0CDeviceSettingsProvider@@QEAA@XZ @ 0x18037681C
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180376764 (--$MakeAndInitialize@VCDeviceSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1803767DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@@WRL@Microsoft@@QE.c)
 */

void __fastcall CDeviceSettingsProvider::CDeviceSettingsProvider(CDeviceSettingsProvider *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider>(this);
  this->__vftable = (CDeviceSettingsProvider_vtbl *)CDeviceSettingsProvider::`vftable';
  this->_fInitialized = 0;
  this->_strPackageSid._hstring = 0LL;
  this->_dwProcessID = 0;
  this->_pPolicyManager.ptr_ = 0LL;
  this->_pDeviceAndConsentList = 0LL;
  this->_cDeviceList = 0;
  this->_spCapabilities._parray = 0LL;
  this->_spCapabilities._celem = 0LL;
  this->_spCapabilities._parrayT = 0LL;
  this->_spCapabilities._celemCapacity = 0LL;
}
