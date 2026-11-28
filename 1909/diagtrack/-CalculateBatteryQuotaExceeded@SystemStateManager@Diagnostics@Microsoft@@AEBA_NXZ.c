/*
 * XREFs of ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800974D4
 * Callers:
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180099498 (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180046D20 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x180097D1C (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 *     ?load@?$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA?AUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x1800998AC (-load@-$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA-AUBa.c)
 *     McTemplateU0zt @ 0x180099978 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C9438 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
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
  int v16; // [rsp+28h] [rbp-E0h]
  unsigned __int8 v17[8]; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG v18; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+58h] [rbp-B0h]
  __m128i v20; // [rsp+68h] [rbp-A0h]
  __m128i v21; // [rsp+78h] [rbp-90h]
  __m128i v22; // [rsp+88h] [rbp-80h]
  __m128i v23; // [rsp+98h] [rbp-70h]
  __m128i v24; // [rsp+A8h] [rbp-60h]
  __int64 v25; // [rsp+B8h] [rbp-50h]
  ULONGLONG v26; // [rsp+C0h] [rbp-48h]
  __int128 v27; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v28; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v29; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v30; // [rsp+108h] [rbp+0h] BYREF
  __m128i v31; // [rsp+118h] [rbp+10h] BYREF
  __m128i v32; // [rsp+128h] [rbp+20h] BYREF
  __m128i v33; // [rsp+138h] [rbp+30h] BYREF
  __int128 v34; // [rsp+148h] [rbp+40h] BYREF
  __int128 v35; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v36[4]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v37[12]; // [rsp+16Ch] [rbp+64h] BYREF
  char v38[32]; // [rsp+178h] [rbp+70h] BYREF
  char v39[32]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v40[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v41[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v42[246]; // [rsp+1F8h] [rbp+F0h] BYREF
  __m128i v43[3]; // [rsp+5D0h] [rbp+4C8h] BYREF

  v25 = -2LL;
  v2 = 0;
  *(_DWORD *)&v17[4] = 0;
  v3 = *((_QWORD *)this + 29);
  v4 = *((_QWORD *)this + 33);
  if ( (v3 & 1) != 0 )
  {
    if ( (v4 & 1) == 0 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v27 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE];
        v5 = (_QWORD *)std::wstring::wstring((__int64)v40, (const void **)&v27);
        v2 = 1;
        if ( v5[3] >= 8uLL )
          v5 = (_QWORD *)*v5;
        McTemplateU0zt(v6, &Service_PowerLimitExceeded, v5, 0LL);
      }
      if ( (v2 & 1) != 0 )
        std::wstring::_Tidy_deallocate((__int64)v40);
      std::wstring::wstring(v38, L"SSM PowerLimitExceeded: false");
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v7, v38, &unk_180385DE0);
      std::wstring::_Tidy_deallocate((__int64)v38);
    }
    return 0;
  }
  if ( (v4 & 1) == 0 )
    return 1;
  if ( abs64((v4 >> 1) - GetTickCount64()) < 0x493E0 )
    return 0;
  TickCount64 = GetTickCount64();
  v17[0] = 0;
  v10 = !(v4 & 1);
  std::_Atomic_base<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::load((char *)this + 276, v36);
  if ( !Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
          v17,
          (const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *)v36) )
  {
    v26 = (2 * TickCount64) | 1;
    _InterlockedExchange64((volatile __int64 *)this + 33, v26);
    return 0;
  }
  if ( v17[0] <= *((_BYTE *)this + 225) )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    *(_QWORD *)&v19 = L"SystemStateManager_BatteryThresholdExceeded_1";
    *((_QWORD *)&v19 + 1) = 45LL;
    v28 = v19;
    v17[2] = 0;
    v17[3] = 0;
    LOBYTE(v16) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v42,
      (unsigned int)&v28,
      0x1000000,
      0,
      v16,
      0,
      0);
    v20.m128i_i64[0] = (__int64)L"batteryPercentageConsumption";
    v20.m128i_i64[1] = 28LL;
    v29 = v20;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v42, v43, &v29, (__int64)v17);
    v17[1] = *((_BYTE *)this + 225);
    v21.m128i_i64[0] = (__int64)L"batteryPercentageThreshold";
    v21.m128i_i64[1] = 26LL;
    v30 = v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v42, v43, &v30, (__int64)&v17[1]);
    v22.m128i_i64[0] = (__int64)L"batteryCapacityMwh";
    v22.m128i_i64[1] = 18LL;
    v31 = v22;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v42, v43, &v31, (__int64)v36);
    v23.m128i_i64[0] = (__int64)L"batteryCapacityHr";
    v23.m128i_i64[1] = 17LL;
    v32 = v23;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v42, (__int64)v43, &v32, (__int64)v37);
    v18 = TickCount64 - (v3 >> 1);
    v24.m128i_i64[0] = (__int64)L"batterySesssionMilliseconds";
    v24.m128i_i64[1] = 27LL;
    v33 = v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v42, v43, &v33, (__int64)&v18);
    v34 = 0LL;
    v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v17[4],
            (__int64)&v34);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v42,
      *v12);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v42);
  }
  if ( !v10 && v11 )
  {
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v35 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE];
      v13 = (_QWORD *)std::wstring::wstring((__int64)v41, (const void **)&v35);
      v2 = 2;
      if ( v13[3] >= 8uLL )
        v13 = (_QWORD *)*v13;
      McTemplateU0zt(v14, &Service_PowerLimitExceeded, v13, 1LL);
    }
    if ( (v2 & 2) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v41);
    std::wstring::wstring(v39, L"SSM PowerLimitExceeded: true");
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v15, v39, &unk_180385DE0);
    std::wstring::_Tidy_deallocate((__int64)v39);
  }
  _InterlockedExchange64((volatile __int64 *)this + 33, (2 * TickCount64) | v11 ^ 1LL);
  return v11;
}
