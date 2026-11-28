/*
 * XREFs of ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CA08
 * Callers:
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x18006D420 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18006D58C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006DA04 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x1800699D8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009FDF8 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4EAC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800D2CD0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int64 OneSettingsConfig; // rax
  int v3; // edi
  __int64 v4; // rax
  int v5; // ebx
  int v6; // [rsp+30h] [rbp-D8h] BYREF
  int v7; // [rsp+34h] [rbp-D4h]
  int v8; // [rsp+38h] [rbp-D0h]
  int v9; // [rsp+3Ch] [rbp-CCh]
  __int64 v10; // [rsp+40h] [rbp-C8h]
  __int128 v11; // [rsp+48h] [rbp-C0h]
  __int128 v12; // [rsp+58h] [rbp-B0h]
  __int128 v13; // [rsp+68h] [rbp-A0h]
  __int64 v14; // [rsp+78h] [rbp-90h]
  _OWORD v15[4]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v16[224]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v17[224]; // [rsp+1A8h] [rbp+A0h] BYREF

  v14 = -2LL;
  v6 = 900000;
  v7 = 14400000;
  v8 = -1;
  v9 = 14400000;
  v10 = 3865470652800000LL;
  *(_QWORD *)&v11 = L"NormalTimer";
  *((_QWORD *)&v11 + 1) = 11LL;
  v15[0] = v11;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(v15, &v6);
  if ( *((_BYTE *)this + 416) )
  {
    *(_QWORD *)&v12 = L"NormalUploadTimer_BaseDelayMillisAtBoot";
    *((_QWORD *)&v12 + 1) = 39LL;
    v15[1] = v12;
    OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v16);
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v16);
    *(_QWORD *)&v13 = L"NormalUploadTimer_MaxRandomDelayMillisAtBoot";
    *((_QWORD *)&v13 + 1) = 44LL;
    v15[2] = v13;
    v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v17);
    v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v4);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v17);
    v6 = v3 + Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(0, v5);
    v7 = v6;
    HIDWORD(v10) = 0;
  }
  v15[3] = *(_OWORD *)&off_18026EDE0;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(xmmword_180344FF0);
}
