/*
 * XREFs of ?UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z @ 0x1803779B8
 * Callers:
 *     ?ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x180376A20 (-ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeviceSettingsProvider::UpdateDeviceConsent(
        CDeviceSettingsProvider *this,
        wchar_t *pszDeviceInterfaceClassGuid,
        wchar_t *pszModelID,
        DeviceAccessConsentValue consentResponse)
{
  IDeviceAccessPolicyManager *ptr; // rdi
  HSTRING__ *hstring; // rcx
  IDeviceAccessPolicyManager_vtbl *v6; // rbx
  PCWSTR StringRawBuffer; // rax
  _DeviceAccessConsentInfo dicAccess; // [rsp+30h] [rbp-28h] BYREF

  if ( pszDeviceInterfaceClassGuid )
  {
    dicAccess.Type = ConsentTypeInterfaceClass;
    dicAccess.Id = pszDeviceInterfaceClassGuid;
  }
  else
  {
    dicAccess.Id = pszModelID;
    dicAccess.Type = ConsentTypeModelId;
  }
  ptr = this->_pPolicyManager.ptr_;
  hstring = this->_strPackageSid._hstring;
  dicAccess.Value = consentResponse;
  v6 = ptr->__vftable;
  StringRawBuffer = WindowsGetStringRawBuffer(hstring, 0LL);
  return ((__int64 (__fastcall *)(IDeviceAccessPolicyManager *, PCWSTR, _DeviceAccessConsentInfo *, __int64))v6->UpdateConsentForPackage)(
           ptr,
           StringRawBuffer,
           &dicAccess,
           1LL);
}
