/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1800B720C
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800B7300 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B7910 (-get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800B6E24 (-GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800B7188 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 */

bool IsSoftLandingSupported(void)
{
  unsigned __int64 v0; // rcx
  LSTATUS ValueW; // eax
  const unsigned __int16 *v2; // r9
  int SettingValue; // eax
  unsigned int *v5; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v0) = (_DWORD)`IsSoftLandingSupported'::`2'::isSupported;
  if ( !(_DWORD)`IsSoftLandingSupported'::`2'::isSupported )
  {
    v7 = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
               L"Supported",
               0x18u,
               0LL,
               &v8,
               &v7);
    LODWORD(v0) = 0;
    if ( !ValueW )
      LODWORD(v0) = v8;
    LODWORD(`IsSoftLandingSupported'::`2'::isSupported) = v0;
    if ( !(_DWORD)v0 )
    {
      SettingValue = CreativeFramework::ContentDeliveryManagerSettings::GetSettingValue(
                       (CreativeFramework::ContentDeliveryManagerSettings *)0xFFFFFFFF80000002LL,
                       (const WCHAR *)&CreativeFramework::ContentDeliveryManagerDebugSettings::c_regKeyDebugSettings,
                       (const WCHAR *)L"ContentDeliveryAllowedOverride",
                       v2,
                       &v7,
                       v5);
      if ( SettingValue >= 0 )
      {
        if ( v7 )
        {
          v0 = (unsigned int)(v7 != 1) + 1;
          LODWORD(`IsSoftLandingSupported'::`2'::isSupported) = (v7 != 1) + 1;
LABEL_8:
          if ( !(_DWORD)v0 )
          {
            LODWORD(v0) = 2
                        - (CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed((CreativeFramework::Policy *)v0) != 0);
            LODWORD(`IsSoftLandingSupported'::`2'::isSupported) = v0;
          }
          return (_DWORD)v0 == 1;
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
      v0 = (unsigned int)`IsSoftLandingSupported'::`2'::isSupported;
      goto LABEL_8;
    }
  }
  return (_DWORD)v0 == 1;
}
