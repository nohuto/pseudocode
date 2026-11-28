/*
 * XREFs of ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180054928
 * Callers:
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x180055500 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180055674 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180055A88 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180050E40 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180097AD4 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B89A0 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800C6094 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int64 v2; // rax
  int v3; // edi
  __int64 v4; // rax
  int v5; // ebx
  int v6; // [rsp+28h] [rbp-E0h] BYREF
  int v7; // [rsp+2Ch] [rbp-DCh] BYREF
  int v8; // [rsp+30h] [rbp-D8h] BYREF
  int v9; // [rsp+34h] [rbp-D4h]
  int v10; // [rsp+38h] [rbp-D0h]
  int v11; // [rsp+3Ch] [rbp-CCh]
  __int64 v12; // [rsp+40h] [rbp-C8h]
  __int128 v13; // [rsp+48h] [rbp-C0h]
  __int128 v14; // [rsp+58h] [rbp-B0h]
  __int128 v15; // [rsp+68h] [rbp-A0h]
  __int64 v16; // [rsp+78h] [rbp-90h]
  __int128 v17; // [rsp+88h] [rbp-80h] BYREF
  __int128 v18; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v19[2]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v20[224]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v21[224]; // [rsp+1A8h] [rbp+A0h] BYREF

  v16 = -2LL;
  v8 = 900000;
  v9 = 14400000;
  v10 = -1;
  v11 = 14400000;
  v12 = 3865470652800000LL;
  *(_QWORD *)&v13 = L"NormalTimer";
  *((_QWORD *)&v13 + 1) = 11LL;
  v17 = v13;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v17, &v8);
  if ( *((_BYTE *)this + 416) )
  {
    v6 = 30000;
    *(_QWORD *)&v14 = L"NormalUploadTimer_BaseDelayMillisAtBoot";
    *((_QWORD *)&v14 + 1) = 39LL;
    v18 = v14;
    v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v20, &v6, &v18, 0LL);
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v20);
    v7 = 300000;
    *(_QWORD *)&v15 = L"NormalUploadTimer_MaxRandomDelayMillisAtBoot";
    *((_QWORD *)&v15 + 1) = 44LL;
    v19[0] = v15;
    v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v21, &v7, v19, 0LL);
    v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v4);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v21);
    v8 = v3 + Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(0, v5);
    v9 = v8;
    HIDWORD(v12) = 0;
  }
  v19[1] = *(_OWORD *)&off_18029EB60;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(xmmword_1803863F0);
}
