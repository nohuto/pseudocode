/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803CB86C
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803C5480 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803CC980 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1803CCD50 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803CB960 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1803CBF48 (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18043FB10 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18043FB78 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x1804457F8 (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18044593C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 */

bool __fastcall IsSoftLandingEnabled(bool fForceRefresh)
{
  unsigned int v2; // edx
  bool v3; // cl
  unsigned __int64 v4; // r8
  bool v5; // al
  SoftLandingSetting v6; // ecx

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
        if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced() )
        {
          if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 L"AllowWindowsSpotlight",
                 L"DisableWindowsSpotlightFeatures",
                 1)
            && CreativeFramework::Policy::IsAllowedByCloudContentPolicy(L"AllowWindowsTips", L"DisableSoftLanding", 0) )
          {
            wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::ReportUsageToService(v3, None, v4);
          }
        }
        else if ( !CreativeFramework::Policy::IsEducationEnvironment() )
        {
          v5 = 1;
          goto LABEL_9;
        }
      }
      v5 = 0;
LABEL_9:
      `IsSoftLandingEnabled'::`2'::isSupported = v5;
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  v6 = `IsSoftLandingEnabled'::`2'::isEnabled;
  if ( `IsSoftLandingEnabled'::`2'::isSupported && (`IsSoftLandingEnabled'::`2'::isEnabled == Volume || fForceRefresh) )
  {
    v6 = (RegGetContentDeliveryManagerDWORDWithDefault(
            (const wchar_t *)(unsigned int)`IsSoftLandingEnabled'::`2'::isEnabled,
            v2) != 1)
       + 1;
    `IsSoftLandingEnabled'::`2'::isEnabled = v6;
  }
  return v6 == Scroll;
}
