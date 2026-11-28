/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803D09E8
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803C4470 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803D1B10 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1803D1EE0 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     ?GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA?AW4ContentDeliverySkuPolicy@?A0x255996f6@@XZ @ 0x1803C4A4C (-GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA-AW4ContentDeliverySkuPolicy@-A0x255996.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803D0AF4 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1803D10D8 (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180444E20 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x180444E88 (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180444F6C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180444FCC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 */

bool __fastcall IsSoftLandingEnabled(char a1)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  int ContentDeliverySkuPolicy; // ebx
  CreativeFramework::Policy *v5; // rcx
  const unsigned __int16 *v6; // r8
  bool v7; // r9
  bool v8; // r9
  __int64 v9; // rcx
  char v10; // al
  int v11; // ecx

  v2 = (unsigned int)tls_index;
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                   + (unsigned int)tls_index)
                                                                 + 64LL) )
  {
    Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA == -1 )
    {
      if ( IsSoftLandingSupported() )
      {
        ContentDeliverySkuPolicy = CreativeFramework::Policy::GetContentDeliverySkuPolicy(v3);
        wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService();
        if ( (unsigned int)(ContentDeliverySkuPolicy - 3) <= 2 )
        {
          if ( !CreativeFramework::Policy::IsEducationEnvironment(v5) )
          {
            v10 = 1;
            goto LABEL_9;
          }
        }
        else
        {
          LOBYTE(v6) = 1;
          if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
                 L"DisableWindowsSpotlightFeatures",
                 v6,
                 v7)
            && CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 (CreativeFramework::Policy *)L"AllowWindowsTips",
                 L"DisableSoftLanding",
                 0LL,
                 v8) )
          {
            wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::ReportUsageToService(v9, 0LL);
          }
        }
      }
      v10 = 0;
LABEL_9:
      `IsSoftLandingEnabled'::`2'::isSupported = v10;
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  v11 = (int)`IsSoftLandingEnabled'::`2'::isEnabled;
  if ( `IsSoftLandingEnabled'::`2'::isSupported && (!(_DWORD)`IsSoftLandingEnabled'::`2'::isEnabled || a1) )
  {
    v11 = (RegGetContentDeliveryManagerDWORDWithDefault(
             (const unsigned __int16 *)(unsigned int)`IsSoftLandingEnabled'::`2'::isEnabled,
             v2) != 1)
        + 1;
    LODWORD(`IsSoftLandingEnabled'::`2'::isEnabled) = v11;
  }
  return v11 == 1;
}
