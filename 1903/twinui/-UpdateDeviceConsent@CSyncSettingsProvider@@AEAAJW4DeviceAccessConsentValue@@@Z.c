/*
 * XREFs of ?UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z @ 0x180378540
 * Callers:
 *     ?ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x180377CC0 (-ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncSettingsProvider::UpdateDeviceConsent(
        CSyncSettingsProvider *this,
        DeviceAccessConsentValue consentResponse)
{
  IDeviceAccessPolicyManager *ptr; // rdi
  HSTRING__ *hstring; // rcx
  IDeviceAccessPolicyManager_vtbl *v4; // rbx
  PCWSTR StringRawBuffer; // rax
  _DeviceAccessConsentInfo dicAccess; // [rsp+30h] [rbp-28h] BYREF

  ptr = this->_pPolicyManager.ptr_;
  hstring = this->_strPackageSid._hstring;
  dicAccess.Value = consentResponse;
  dicAccess.Type = ConsentTypeBackgroundUse;
  v4 = ptr->__vftable;
  StringRawBuffer = WindowsGetStringRawBuffer(hstring, 0LL);
  return ((__int64 (__fastcall *)(IDeviceAccessPolicyManager *, PCWSTR, _DeviceAccessConsentInfo *, __int64))v4->UpdateConsentForPackage)(
           ptr,
           StringRawBuffer,
           &dicAccess,
           1LL);
}
