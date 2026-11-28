/*
 * XREFs of ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18008C4F4
 * Callers:
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008E4B8 (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18003C950 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x18008CD3C (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 *     ?load@?$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA?AUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x18008E8CC (-load@-$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA-AUBa.c)
 *     McTemplateU0zt @ 0x18008E998 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C1F18 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SystemStateManager::CalculateBatteryQuotaExceeded(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char v2; // bl
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // rsi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  ULONGLONG TickCount64; // r15
  bool v10; // r14
  unsigned __int8 v11; // si
  _DWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int8 v16[8]; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG v17; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+58h] [rbp-B0h]
  __m128i v19; // [rsp+68h] [rbp-A0h]
  __m128i v20; // [rsp+78h] [rbp-90h]
  __m128i v21; // [rsp+88h] [rbp-80h]
  __m128i v22; // [rsp+98h] [rbp-70h]
  __m128i v23; // [rsp+A8h] [rbp-60h]
  __int64 v24; // [rsp+B8h] [rbp-50h]
  ULONGLONG v25; // [rsp+C0h] [rbp-48h]
  __int128 v26; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v27; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v28; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v29; // [rsp+108h] [rbp+0h] BYREF
  __m128i v30; // [rsp+118h] [rbp+10h] BYREF
  __m128i v31; // [rsp+128h] [rbp+20h] BYREF
  __m128i v32; // [rsp+138h] [rbp+30h] BYREF
  __int128 v33; // [rsp+148h] [rbp+40h] BYREF
  __int128 v34; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v35[4]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v36[12]; // [rsp+16Ch] [rbp+64h] BYREF
  char v37[32]; // [rsp+178h] [rbp+70h] BYREF
  char v38[32]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v39[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v40[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v41[246]; // [rsp+1F8h] [rbp+F0h] BYREF
  __m128i v42[3]; // [rsp+5D0h] [rbp+4C8h] BYREF

  v24 = -2LL;
  v2 = 0;
  *(_DWORD *)&v16[4] = 0;
  v3 = *((_QWORD *)this + 29);
  v4 = *((_QWORD *)this + 33);
  if ( (v3 & 1) != 0 )
  {
    if ( (v4 & 1) == 0 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v26 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18038139E];
        v5 = (_QWORD *)std::wstring::wstring((__int64)v39, (const void **)&v26);
        v2 = 1;
        if ( v5[3] >= 8uLL )
          v5 = (_QWORD *)*v5;
        McTemplateU0zt(v6, &Service_PowerLimitExceeded, v5, 0LL);
      }
      if ( (v2 & 1) != 0 )
        std::wstring::_Tidy_deallocate((__int64)v39);
      std::wstring::wstring(v37, L"SSM PowerLimitExceeded: false");
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v7, v37, &unk_180380D30);
      std::wstring::_Tidy_deallocate((__int64)v37);
    }
    return 0;
  }
  if ( (v4 & 1) == 0 )
    return 1;
  if ( abs64((v4 >> 1) - GetTickCount64()) < 0x493E0 )
    return 0;
  TickCount64 = GetTickCount64();
  v16[0] = 0;
  v10 = !(v4 & 1);
  std::_Atomic_base<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::load((char *)this + 276, v35);
  if ( !Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
          v16,
          (const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *)v35) )
  {
    v25 = (2 * TickCount64) | 1;
    _InterlockedExchange64((volatile __int64 *)this + 33, v25);
    return 0;
  }
  if ( v16[0] <= *((_BYTE *)this + 225) )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    *(_QWORD *)&v18 = L"SystemStateManager_BatteryThresholdExceeded_1";
    *((_QWORD *)&v18 + 1) = 45LL;
    v27 = v18;
    v16[2] = 0;
    v16[3] = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v41,
      (unsigned int)&v27,
      0x1000000,
      0,
      0,
      0,
      0);
    v19.m128i_i64[0] = (__int64)L"batteryPercentageConsumption";
    v19.m128i_i64[1] = 28LL;
    v28 = v19;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v41, v42, &v28, (__int64)v16);
    v16[1] = *((_BYTE *)this + 225);
    v20.m128i_i64[0] = (__int64)L"batteryPercentageThreshold";
    v20.m128i_i64[1] = 26LL;
    v29 = v20;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v41, v42, &v29, (__int64)&v16[1]);
    v21.m128i_i64[0] = (__int64)L"batteryCapacityMwh";
    v21.m128i_i64[1] = 18LL;
    v30 = v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v41, v42, &v30, (__int64)v35);
    v22.m128i_i64[0] = (__int64)L"batteryCapacityHr";
    v22.m128i_i64[1] = 17LL;
    v31 = v22;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v41, (__int64)v42, &v31, (__int64)v36);
    v17 = TickCount64 - (v3 >> 1);
    v23.m128i_i64[0] = (__int64)L"batterySesssionMilliseconds";
    v23.m128i_i64[1] = 27LL;
    v32 = v23;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v41, v42, &v32, (__int64)&v17);
    v33 = 0LL;
    v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v16[4],
            (__int64)&v33);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v41,
      *v12);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
  }
  if ( !v10 && v11 )
  {
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v34 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18038139E];
      v13 = (_QWORD *)std::wstring::wstring((__int64)v40, (const void **)&v34);
      v2 = 2;
      if ( v13[3] >= 8uLL )
        v13 = (_QWORD *)*v13;
      McTemplateU0zt(v14, &Service_PowerLimitExceeded, v13, 1LL);
    }
    if ( (v2 & 2) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v40);
    std::wstring::wstring(v38, L"SSM PowerLimitExceeded: true");
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v15, v38, &unk_180380D30);
    std::wstring::_Tidy_deallocate((__int64)v38);
  }
  _InterlockedExchange64((volatile __int64 *)this + 33, (2 * TickCount64) | v11 ^ 1LL);
  return v11;
}
