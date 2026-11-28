/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180348880
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x180342D10 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803496B0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x180349B20 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 *     ?IsLockdownMode@Policy@CreativeFramework@@YA_NXZ @ 0x180065D38 (-IsLockdownMode@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x180348978 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x180348B98 (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1803D8AA4 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1803D8B08 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x1803DE088 (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803DE1B8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 */

bool __fastcall IsSoftLandingEnabled(char a1)
{
  unsigned int v2; // edx
  int v3; // ecx
  CreativeFramework::Policy *v5; // rcx
  CreativeFramework::Policy *v6; // rcx
  const unsigned __int16 *v7; // r8
  bool v8; // r9
  bool v9; // r9
  __int64 v10; // rcx
  char v11; // al

  v2 = tls_index;
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                   + tls_index)
                                                                 + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA == -1 )
    {
      if ( IsSoftLandingSupported() )
      {
        if ( !CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v5)
          || CreativeFramework::Policy::IsLockdownMode(v6) )
        {
          if ( !CreativeFramework::Policy::IsEducationEnvironment(v6) )
          {
            v11 = 1;
            goto LABEL_15;
          }
        }
        else
        {
          LOBYTE(v7) = 1;
          if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
                 L"DisableWindowsSpotlightFeatures",
                 v7,
                 v8)
            && CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 (CreativeFramework::Policy *)L"AllowWindowsTips",
                 L"DisableSoftLanding",
                 0LL,
                 v9) )
          {
            wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::ReportUsageToService(v10, 0LL);
          }
        }
      }
      v11 = 0;
LABEL_15:
      `IsSoftLandingEnabled'::`2'::isSupported = v11;
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  v3 = (int)`IsSoftLandingEnabled'::`2'::isEnabled;
  if ( `IsSoftLandingEnabled'::`2'::isSupported && (!(_DWORD)`IsSoftLandingEnabled'::`2'::isEnabled || a1) )
  {
    v3 = (RegGetContentDeliveryManagerDWORDWithDefault(
            (const unsigned __int16 *)(unsigned int)`IsSoftLandingEnabled'::`2'::isEnabled,
            v2) != 1)
       + 1;
    LODWORD(`IsSoftLandingEnabled'::`2'::isEnabled) = v3;
  }
  return v3 == 1;
}
