/*
 * XREFs of ?IsMeetNowDisabledForDevice@@YA_NXZ @ 0x1800BC148
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BD048 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?IsMeetNowDisabledForSku@impl@@YA_NXZ @ 0x1800BBDC0 (-IsMeetNowDisabledForSku@impl@@YA_NXZ.c)
 *     ?IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ @ 0x1800BBEE0 (-IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BEA8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@details@wil@@QEAAX_NW4.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180239464 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802394D4 (_Init_thread_header.c)
 */

char IsMeetNowDisabledForDevice(void)
{
  impl *v1; // rcx
  char v2; // bl
  impl *v3; // rcx
  WCHAR geoName[4]; // [rsp+28h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MeetNow_Selfhost>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MeetNow_Selfhost>::GetImpl'::`2'::impl,
    0LL,
    0LL);
  if ( __TSS0__1__IsMeetNowDisabledForDevice__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                       + (unsigned int)tls_index)
                                                                     + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsMeetNowDisabledForDevice__YA_NXZ_4HA);
    if ( __TSS0__1__IsMeetNowDisabledForDevice__YA_NXZ_4HA == -1 )
    {
      v2 = 0;
      if ( impl::IsMeetNowDisabledForSku(v1)
        || (*(_QWORD *)geoName = 0LL, GetUserDefaultGeoName(geoName, 4))
        && (!_wcsicmp((const wchar_t *)geoName, L"CN") || !_wcsicmp((const wchar_t *)geoName, L"CHN"))
        || impl::IsMeetNowDisabledForMachineOrUserConfig(v3) )
      {
        v2 = 1;
      }
      `IsMeetNowDisabledForDevice'::`2'::s_disabled = v2;
      Init_thread_footer(&__TSS0__1__IsMeetNowDisabledForDevice__YA_NXZ_4HA);
    }
  }
  return `IsMeetNowDisabledForDevice'::`2'::s_disabled;
}
