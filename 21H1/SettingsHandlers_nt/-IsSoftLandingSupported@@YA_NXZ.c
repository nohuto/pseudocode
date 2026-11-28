/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1800B5748
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800B586C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B5E70 (-get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800B54B4 (-GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z.c)
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800B564C (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

bool IsSoftLandingSupported(void)
{
  int v0; // ecx
  LSTATUS ValueW; // eax
  const unsigned __int16 *v2; // r9
  int SettingValue; // eax
  CreativeFramework::Policy *v4; // rcx
  char IsMicrosoftDomainAccount; // al
  unsigned int *v7; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pdwValue; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v0 = `IsSoftLandingSupported'::`2'::isSupported;
  if ( !`IsSoftLandingSupported'::`2'::isSupported )
  {
    pdwValue = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
               L"Supported",
               0x18u,
               0LL,
               &v10,
               &pdwValue);
    v0 = 0;
    if ( !ValueW )
      v0 = v10;
    `IsSoftLandingSupported'::`2'::isSupported = v0;
    if ( !v0 )
    {
      SettingValue = CreativeFramework::ContentDeliveryManagerSettings::GetSettingValue(
                       (CreativeFramework::ContentDeliveryManagerSettings *)0xFFFFFFFF80000002LL,
                       (const WCHAR *)&CreativeFramework::ContentDeliveryManagerDebugSettings::c_regKeyDebugSettings,
                       (const WCHAR *)L"ContentDeliveryAllowedOverride",
                       v2,
                       &pdwValue,
                       v7);
      if ( SettingValue >= 0 )
      {
        if ( pdwValue )
        {
          v0 = (pdwValue != 1) + 1;
          `IsSoftLandingSupported'::`2'::isSupported = v0;
LABEL_8:
          if ( !v0 )
          {
            pdwValue = 0;
            SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
            if ( pdwValue
              || (IsMicrosoftDomainAccount = CreativeFramework::Policy::IsMicrosoftDomainAccount(v4),
                  v0 = 2,
                  IsMicrosoftDomainAccount) )
            {
              v0 = 1;
            }
            `IsSoftLandingSupported'::`2'::isSupported = v0;
          }
          return v0 == 1;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B1,
          (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
          (const char *)(unsigned int)SettingValue);
      }
      v0 = `IsSoftLandingSupported'::`2'::isSupported;
      goto LABEL_8;
    }
  }
  return v0 == 1;
}
