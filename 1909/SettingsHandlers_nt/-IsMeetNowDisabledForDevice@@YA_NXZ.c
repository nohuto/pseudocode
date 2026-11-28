/*
 * XREFs of ?IsMeetNowDisabledForDevice@@YA_NXZ @ 0x1800498BC
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x18011F82C (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x180019C04 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180019C74 (_Init_thread_header.c)
 *     ?IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ @ 0x180049958 (-IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ.c)
 *     ?IsMeetNowDisabledForRegion@impl@@YA_NXZ @ 0x180049B04 (-IsMeetNowDisabledForRegion@impl@@YA_NXZ.c)
 *     ?IsMeetNowDisabledForSku@impl@@YA_NXZ @ 0x180049B90 (-IsMeetNowDisabledForSku@impl@@YA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180049D0C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@wil@@CAX_NW4Repor.c)
 */

char __fastcall IsMeetNowDisabledForDevice(__int64 a1)
{
  impl *v2; // rcx
  impl *v3; // rcx
  impl *v4; // rcx
  bool IsMeetNowDisabledForMachineOrUserConfig; // al

  wil::Feature<__WilFeatureTraits_Feature_MeetNow_Selfhost>::ReportUsageToService(a1);
  if ( __TSS0__1__IsMeetNowDisabledForDevice__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                       + (unsigned int)tls_index)
                                                                     + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsMeetNowDisabledForDevice__YA_NXZ_4HA);
    if ( __TSS0__1__IsMeetNowDisabledForDevice__YA_NXZ_4HA == -1 )
    {
      if ( impl::IsMeetNowDisabledForSku(v2)
        || impl::IsMeetNowDisabledForRegion(v3)
        || (IsMeetNowDisabledForMachineOrUserConfig = impl::IsMeetNowDisabledForMachineOrUserConfig(v4),
            `IsMeetNowDisabledForDevice'::`2'::s_disabled = 0,
            IsMeetNowDisabledForMachineOrUserConfig) )
      {
        `IsMeetNowDisabledForDevice'::`2'::s_disabled = 1;
      }
      Init_thread_footer(&__TSS0__1__IsMeetNowDisabledForDevice__YA_NXZ_4HA);
    }
  }
  return `IsMeetNowDisabledForDevice'::`2'::s_disabled;
}
