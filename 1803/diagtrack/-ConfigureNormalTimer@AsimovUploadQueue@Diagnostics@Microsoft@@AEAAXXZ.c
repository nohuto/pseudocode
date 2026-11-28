/*
 * XREFs of ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A8B8
 * Callers:
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x18005B4B0 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18005B4D4 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005B96C (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x1800551DC (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008725C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A63EC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x1800B0750 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  char *v2; // rax
  __int64 v3; // rax
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  char *v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // [rsp+28h] [rbp-E0h] BYREF
  int v15; // [rsp+30h] [rbp-D8h] BYREF
  int v16; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+3Ch] [rbp-CCh]
  int v18; // [rsp+40h] [rbp-C8h]
  int v19; // [rsp+44h] [rbp-C4h]
  int v20; // [rsp+48h] [rbp-C0h]
  int v21; // [rsp+4Ch] [rbp-BCh]
  int v22; // [rsp+50h] [rbp-B8h]
  int v23; // [rsp+54h] [rbp-B4h]
  __int64 v24; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-A8h]
  char v26[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v27[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v28[224]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v29[224]; // [rsp+188h] [rbp+80h] BYREF

  v25 = -2LL;
  v22 = -1;
  v16 = 900000;
  v17 = 14400000;
  v18 = 14400000;
  v19 = 14400000;
  v21 = -1;
  v20 = -1;
  v23 = 14400000;
  LODWORD(v24) = 900000;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
    L"NormalTimer",
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v16);
  if ( *((_BYTE *)this + 256) )
  {
    v14 = 30000;
    v2 = std::wstring::wstring(v26, L"NormalUploadTimer_BaseDelayMillisAtBoot");
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v28, &v14, v2, 0LL);
    v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v28,
      v5,
      v6,
      v7);
    v15 = 300000;
    v8 = std::wstring::wstring(v27, L"NormalUploadTimer_MaxRandomDelayMillisAtBoot");
    v9 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v29, &v15, v8, 0LL);
    v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v9);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v29,
      v11,
      v12,
      v13);
    v16 = v4 + Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(0, v10);
    v17 = v16;
    v18 = v16;
    v19 = v16;
    LODWORD(v24) = 0;
  }
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                             + 1));
}
