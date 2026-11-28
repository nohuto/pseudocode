/*
 * XREFs of ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008D344
 * Callers:
 *     ?GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008D010 (-GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008D294 (-GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18008D304 (-GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4EAC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
        __int64 a1,
        unsigned int a2)
{
  __int64 OneSettingsConfig; // rcx
  unsigned int v4; // ebx
  _BYTE v6[224]; // [rsp+40h] [rbp-F8h] BYREF

  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v6);
  v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v6);
  if ( a2 < v4 )
    return a2;
  return v4;
}
