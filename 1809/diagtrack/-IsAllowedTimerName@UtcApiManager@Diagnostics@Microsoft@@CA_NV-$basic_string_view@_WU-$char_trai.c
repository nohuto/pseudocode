/*
 * XREFs of ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E44A0
 * Callers:
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1800DD1E0 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800E3E9C (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800E9B0C (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(__int128 *a1)
{
  char v2; // bl
  __int128 v3; // xmm1
  __int128 v4; // xmm1
  __int128 v6; // [rsp+20h] [rbp-20h] BYREF
  __int128 v7; // [rsp+30h] [rbp-10h] BYREF

  v7 = *a1;
  v6 = *(_OWORD *)&off_18026F2A8;
  v2 = 0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v7, &v6) )
    return 1;
  v3 = *a1;
  v7 = *(_OWORD *)&off_18026F2C8;
  v6 = v3;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v6, &v7) )
    return 1;
  v4 = *a1;
  v7 = *(_OWORD *)&off_18026F2B8;
  v6 = v4;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v6, &v7) )
    return 1;
  return v2;
}
