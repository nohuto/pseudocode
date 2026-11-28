/*
 * XREFs of ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x180434DF8
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804351E4 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180436158 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(
        CLockScreenApplicationManagerBase *this,
        IBackgroundTaskCapability **ppBackgroundTaskCapability)
{
  IBackgroundTaskCapability **p_pBackgroundTaskCapability; // rbx
  HRESULT result; // eax

  *ppBackgroundTaskCapability = 0LL;
  p_pBackgroundTaskCapability = &this->_pBackgroundTaskCapability;
  if ( this->_pBackgroundTaskCapability )
    result = 0;
  else
    result = CoCreateInstance_0(
               &CLSID_BackgroundTaskCapability,
               0LL,
               1u,
               &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
               (LPVOID *)&this->_pBackgroundTaskCapability);
  if ( result >= 0 )
    return (*p_pBackgroundTaskCapability)->QueryInterface(
             *p_pBackgroundTaskCapability,
             &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
             (void **)ppBackgroundTaskCapability);
  return result;
}
