/*
 * XREFs of ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180086D8C
 * Callers:
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800889E0 (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBE@Z @ 0x180038EA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x180087484 (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 *     ?load@?$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA?AUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x180089118 (-load@-$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA-AUBa.c)
 *     McTemplateU0zt @ 0x1800891D4 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SystemStateManager::CalculateBatteryQuotaExceeded(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  unsigned __int64 v2; // r12
  __int64 v3; // rsi
  __int64 v4; // rcx
  ULONGLONG TickCount64; // r15
  char v7; // si
  __int64 v8; // rcx
  unsigned __int8 v9; // r14
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  unsigned __int8 v13[8]; // [rsp+38h] [rbp-D0h] BYREF
  ULONGLONG v14; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+78h] [rbp-90h] BYREF
  __int128 v19; // [rsp+88h] [rbp-80h] BYREF
  __int64 v20; // [rsp+98h] [rbp-70h]
  ULONGLONG v21; // [rsp+A0h] [rbp-68h]
  _BYTE v22[4]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v23[12]; // [rsp+B4h] [rbp-54h] BYREF
  char v24[32]; // [rsp+C0h] [rbp-48h] BYREF
  char v25[40]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v26[672]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v27[4]; // [rsp+3A8h] [rbp+2A0h] BYREF

  v20 = -2LL;
  v2 = *((_QWORD *)this + 29);
  v3 = *((_QWORD *)this + 33) & 1LL;
  if ( (v2 & 1) != 0 )
  {
    if ( !v3 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
        McTemplateU0zt(
          this,
          &Service_PowerLimitExceeded,
          Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)],
          0LL);
      std::wstring::wstring(v24, L"SSM PowerLimitExceeded: false");
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v4, v24, &unk_1802D6320);
      std::wstring::_Tidy_deallocate((__int64)v24);
    }
    return 0;
  }
  if ( !v3 )
    return 1;
  if ( abs64((*((_QWORD *)this + 33) >> 1) - GetTickCount64()) < 0x493E0 )
    return 0;
  TickCount64 = GetTickCount64();
  v13[0] = 0;
  v7 = v3 ^ 1;
  std::_Atomic_base<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::load((char *)this + 276, v22);
  if ( !Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
          v13,
          (const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *)v22) )
  {
    v21 = (2 * TickCount64) | 1;
    _InterlockedExchange64((volatile __int64 *)this + 33, v21);
    return 0;
  }
  if ( v13[0] <= *((_BYTE *)this + 224) )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    v13[2] = 0;
    v13[3] = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v26,
      L"SystemStateManager_BatteryThresholdExceeded_1",
      0x800000000000LL,
      0LL,
      0,
      0);
    *(_QWORD *)&v15 = L"batteryPercentageConsumption";
    *((_QWORD *)&v15 + 1) = 28LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v26, v27, &v15, (__int64)v13);
    v13[1] = *((_BYTE *)this + 224);
    *(_QWORD *)&v16 = L"batteryPercentageThreshold";
    *((_QWORD *)&v16 + 1) = 26LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v26, v27, &v16, (__int64)&v13[1]);
    *(_QWORD *)&v17 = L"batteryCapacityMwh";
    *((_QWORD *)&v17 + 1) = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v27, &v17, (__int64)v22);
    *(_QWORD *)&v18 = L"batteryCapacityHr";
    *((_QWORD *)&v18 + 1) = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v26, (__int64)v27, &v18, (__int64)v23);
    v14 = TickCount64 - (v2 >> 1);
    *(_QWORD *)&v19 = L"batterySesssionMilliseconds";
    *((_QWORD *)&v19 + 1) = 27LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v26, v27, &v19, (__int64)&v14);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
      1,
      v10,
      v11);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
  }
  if ( !v7 && v9 )
  {
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      McTemplateU0zt(
        v8,
        &Service_PowerLimitExceeded,
        Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)],
        1LL);
    std::wstring::wstring(v25, L"SSM PowerLimitExceeded: true");
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v12, v25, &unk_1802D6320);
    std::wstring::_Tidy_deallocate((__int64)v25);
  }
  _InterlockedExchange64((volatile __int64 *)this + 33, (2 * TickCount64) | v9 ^ 1LL);
  return v9;
}
