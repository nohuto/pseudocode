/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803AC414
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A6060 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803AD420 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1803AD7F0 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803AC508 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1803ACAB8 (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180425458 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1804254C0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x18042B158 (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18042B29C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 */

bool __fastcall IsSoftLandingEnabled(char a1)
{
  unsigned int v2; // edx
  CreativeFramework::Policy *v3; // rcx
  CreativeFramework::Policy *v4; // rcx
  const unsigned __int16 *v5; // r8
  bool v6; // r9
  bool v7; // r9
  __int64 v8; // rcx
  char v9; // al
  int v10; // ecx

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
        if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v3) )
        {
          LOBYTE(v5) = 1;
          if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
                 L"DisableWindowsSpotlightFeatures",
                 v5,
                 v6)
            && CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 (CreativeFramework::Policy *)L"AllowWindowsTips",
                 L"DisableSoftLanding",
                 0LL,
                 v7) )
          {
            wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::ReportUsageToService(v8, 0LL);
          }
        }
        else if ( !CreativeFramework::Policy::IsEducationEnvironment(v4) )
        {
          v9 = 1;
          goto LABEL_9;
        }
      }
      v9 = 0;
LABEL_9:
      `IsSoftLandingEnabled'::`2'::isSupported = v9;
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  v10 = (int)`IsSoftLandingEnabled'::`2'::isEnabled;
  if ( `IsSoftLandingEnabled'::`2'::isSupported && (!(_DWORD)`IsSoftLandingEnabled'::`2'::isEnabled || a1) )
  {
    v10 = (RegGetContentDeliveryManagerDWORDWithDefault(
             (const unsigned __int16 *)(unsigned int)`IsSoftLandingEnabled'::`2'::isEnabled,
             v2) != 1)
        + 1;
    LODWORD(`IsSoftLandingEnabled'::`2'::isEnabled) = v10;
  }
  return v10 == 1;
}
