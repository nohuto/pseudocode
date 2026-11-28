/*
 * XREFs of ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x18021FB18
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x180138E7C (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18021FD4C (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 CreativeFramework::Policy::GetSpotlightConfig()
{
  unsigned int v0; // ebx
  int IsPolicySetByMobileDeviceManager; // eax
  bool v2; // zf
  int PolicyInt; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned int pvData; // [rsp+50h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+18h] BYREF

  v0 = 1;
  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                       L"Experience",
                                       L"ConfigureWindowsSpotlightOnLockScreen",
                                       &pvData);
  if ( IsPolicySetByMobileDeviceManager < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x86,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
  v2 = pvData == 0;
  pvData = 0;
  if ( v2 )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
      L"ConfigureWindowsSpotlight",
      0x10u,
      0LL,
      &pvData,
      &pcbData);
    if ( pvData == 1 )
    {
      pvData = 0;
      pcbData = 4;
      RegGetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
        L"IncludeEnterpriseSpotlight",
        0x10u,
        0LL,
        &pvData,
        &pcbData);
      return 3 - (unsigned int)(pvData != 1);
    }
    else if ( pvData == 2 )
    {
      return 0;
    }
  }
  else
  {
    PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"ConfigureWindowsSpotlightOnLockScreen", &pvData);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7F,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)PolicyInt);
    return pvData;
  }
  return v0;
}
