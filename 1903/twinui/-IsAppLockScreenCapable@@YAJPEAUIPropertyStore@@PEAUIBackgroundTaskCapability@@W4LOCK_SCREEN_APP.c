/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180437974
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804351E4 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18006B150 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180150E20 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     WPP_SF_Sd @ 0x1802A8494 (WPP_SF_Sd.c)
 */

__int64 __fastcall IsAppLockScreenCapable(
        IPropertyStore *ppsAppProperties,
        IBackgroundTaskCapability *pBTC,
        LOCK_SCREEN_APPLICATION_CAPABILITIES lsac,
        int *pfCapable)
{
  char v6; // di
  int _a2; // ebx
  wchar_t *v8; // rdi
  CPropertyStoreHelper psh; // [rsp+30h] [rbp-30h] BYREF
  wchar_t *pszAppId; // [rsp+38h] [rbp-28h] BYREF
  _tagpropertykey v12; // [rsp+40h] [rbp-20h] BYREF
  TILE_FLAGS flags; // [rsp+98h] [rbp+38h] BYREF

  *pfCapable = 0;
  v6 = lsac;
  CPropertyStoreHelper::CPropertyStoreHelper(&psh, ppsAppProperties);
  v12 = PKEY_Tile_Flags;
  _a2 = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
          &psh,
          &v12,
          0,
          (unsigned int *)&flags);
  if ( _a2 >= 0 && ((unsigned __int8)((4 * (v6 & 1)) | (4 * (v6 & 2))) & (unsigned __int8)flags) != 0 )
  {
    v12 = PKEY_AppUserModel_ParentID;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v12, &pszAppId) >= 0
      || (v12 = PKEY_AppUserModel_ID,
          _a2 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v12, &pszAppId),
          _a2 >= 0) )
    {
      v8 = pszAppId;
      _a2 = pBTC->CheckBackgroundCapabilityForApplication(
              pBTC,
              0LL,
              pszAppId,
              BTC_STARTUP|BTC_MEDIA_PROCESSING|BTC_DEVICE_CONNECTION_CHANGE|BTC_BLUETOOTH|BTC_IOT|BTC_CHAT_NOTIFICATION|BTC_LOCATION|BTC_PUSH_NOTIFICATION|BTC_TIMER|BTC_SYSTEM_EVENT|BTC_REALTIME_COMMUNICATION,
              pfCapable);
      if ( _a2 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xBu,
            WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
            (const _GUID *)v8,
            _a2);
        *pfCapable = 0;
      }
      CoTaskMemFree_0(v8);
    }
  }
  CPropertyStoreHelper::~CPropertyStoreHelper(&psh);
  return (unsigned int)_a2;
}
