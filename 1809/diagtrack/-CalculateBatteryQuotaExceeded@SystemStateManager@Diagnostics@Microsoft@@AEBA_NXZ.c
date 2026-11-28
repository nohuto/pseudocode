/*
 * XREFs of ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18009F7AC
 * Callers:
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A1860 (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180046B50 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x1800A003C (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 *     ?load@?$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA?AUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x1800A1C58 (-load@-$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA-AUBa.c)
 *     McTemplateU0zt @ 0x1800A1D90 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C2CFC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::SystemStateManager::CalculateBatteryQuotaExceeded(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char v2; // bl
  unsigned __int64 v3; // r12
  __int64 v4; // rsi
  __m128i v5; // xmm1
  __int64 v6; // rcx
  char *v7; // r8
  __int64 v8; // rcx
  ULONGLONG TickCount64; // r15
  char v11; // si
  unsigned __int8 v12; // r14
  _DWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __m128i v16; // xmm1
  __int64 v17; // rcx
  char *v18; // r8
  __int64 v19; // rcx
  unsigned __int8 v20[8]; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG v21; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+58h] [rbp-B0h]
  __m128i v23; // [rsp+68h] [rbp-A0h]
  __m128i v24; // [rsp+78h] [rbp-90h]
  __m128i v25; // [rsp+88h] [rbp-80h]
  __m128i v26; // [rsp+98h] [rbp-70h]
  __m128i v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B8h] [rbp-50h]
  ULONGLONG v29; // [rsp+C0h] [rbp-48h]
  __int128 v30; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v31; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v32; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v33; // [rsp+108h] [rbp+0h] BYREF
  __m128i v34; // [rsp+118h] [rbp+10h] BYREF
  __m128i v35; // [rsp+128h] [rbp+20h] BYREF
  __int128 v36; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v37[4]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v38[12]; // [rsp+14Ch] [rbp+44h] BYREF
  char v39[16]; // [rsp+158h] [rbp+50h] BYREF
  __m128i si128; // [rsp+168h] [rbp+60h]
  char v41[16]; // [rsp+178h] [rbp+70h] BYREF
  __m128i v42; // [rsp+188h] [rbp+80h]
  char v43[32]; // [rsp+198h] [rbp+90h] BYREF
  char v44[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v45[784]; // [rsp+1D8h] [rbp+D0h] BYREF
  __m128i v46[4]; // [rsp+4E8h] [rbp+3E0h] BYREF

  v28 = -2LL;
  v2 = 0;
  *(_DWORD *)&v20[4] = 0;
  v3 = *((_QWORD *)this + 29);
  v4 = *((_QWORD *)this + 33) & 1LL;
  if ( (v3 & 1) != 0 )
  {
    if ( !v4 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v5 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v39 = 0;
        std::wstring::assign(v39, (const void *)v5.m128i_i64[0], _mm_srli_si128(v5, 8).m128i_u64[0]);
        v2 = 1;
        v7 = v39;
        if ( si128.m128i_i64[1] >= 8uLL )
          v7 = *(char **)v39;
        McTemplateU0zt(v6, &Service_PowerLimitExceeded, v7, 0LL);
      }
      if ( (v2 & 1) != 0 )
        std::wstring::_Tidy_deallocate((__int64)v39);
      std::wstring::wstring(v43, L"SSM PowerLimitExceeded: false");
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v8, v43, &unk_1803449E0);
      std::wstring::_Tidy_deallocate((__int64)v43);
    }
    return 0;
  }
  if ( !v4 )
    return 1;
  if ( abs64((*((_QWORD *)this + 33) >> 1) - GetTickCount64()) < 0x493E0 )
    return 0;
  TickCount64 = GetTickCount64();
  v20[0] = 0;
  v11 = v4 ^ 1;
  std::_Atomic_base<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::load((char *)this + 276, v37);
  if ( !Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
          v20,
          (const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *)v37) )
  {
    v29 = (2 * TickCount64) | 1;
    _InterlockedExchange64((volatile __int64 *)this + 33, v29);
    return 0;
  }
  if ( v20[0] <= *((_BYTE *)this + 225) )
  {
    v12 = 0;
  }
  else
  {
    v12 = 1;
    *(_QWORD *)&v22 = L"SystemStateManager_BatteryThresholdExceeded_1";
    *((_QWORD *)&v22 + 1) = 45LL;
    v30 = v22;
    v20[2] = 0;
    v20[3] = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v45,
      &v30,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    v23.m128i_i64[0] = (__int64)L"batteryPercentageConsumption";
    v23.m128i_i64[1] = 28LL;
    v31 = v23;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v45, v46, &v31, (__int64)v20);
    v20[1] = *((_BYTE *)this + 225);
    v24.m128i_i64[0] = (__int64)L"batteryPercentageThreshold";
    v24.m128i_i64[1] = 26LL;
    v32 = v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v45, v46, &v32, (__int64)&v20[1]);
    v25.m128i_i64[0] = (__int64)L"batteryCapacityMwh";
    v25.m128i_i64[1] = 18LL;
    v33 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v45, v46, &v33, (__int64)v37);
    v26.m128i_i64[0] = (__int64)L"batteryCapacityHr";
    v26.m128i_i64[1] = 17LL;
    v34 = v26;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v45, (__int64)v46, &v34, (__int64)v38);
    v21 = TickCount64 - (v3 >> 1);
    v27.m128i_i64[0] = (__int64)L"batterySesssionMilliseconds";
    v27.m128i_i64[1] = 27LL;
    v35 = v27;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, v46, &v35, (__int64)&v21);
    v36 = 0LL;
    v13 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)&v20[4],
                      (unsigned __int8 **)&v36);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v45,
      *v13,
      v14,
      v15);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v45);
  }
  if ( !v11 && v12 )
  {
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v16 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
      v42 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)v41 = 0;
      std::wstring::assign(v41, (const void *)v16.m128i_i64[0], _mm_srli_si128(v16, 8).m128i_u64[0]);
      v2 = 2;
      v18 = v41;
      if ( v42.m128i_i64[1] >= 8uLL )
        v18 = *(char **)v41;
      McTemplateU0zt(v17, &Service_PowerLimitExceeded, v18, 1LL);
    }
    if ( (v2 & 2) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v41);
    std::wstring::wstring(v44, L"SSM PowerLimitExceeded: true");
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v19, v44, &unk_1803449E0);
    std::wstring::_Tidy_deallocate((__int64)v44);
  }
  _InterlockedExchange64((volatile __int64 *)this + 33, (2 * TickCount64) | v12 ^ 1LL);
  return v12;
}
