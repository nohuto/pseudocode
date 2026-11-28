/*
 * XREFs of ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18018BCE0
 * Callers:
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CAE4 (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003EFD4 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800B3420 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800B415C (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x18011EFFC (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1801434EC (McTemplateU0zt_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?load@?$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA?AUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x18018CE0C (-load@-$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA-AUBa.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SystemStateManager::CalculateBatteryQuotaExceeded(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // bl
  unsigned __int64 v6; // r12
  __int64 v7; // rsi
  const wchar_t *v8; // rax
  __int64 v9; // rcx
  _FILETIME v10; // rcx
  ULONGLONG TickCount64; // r15
  char v13; // si
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int8 v16; // r14
  unsigned int *v17; // rax
  const wchar_t *v18; // rax
  __int64 v19; // rcx
  _FILETIME v20; // rcx
  unsigned __int8 v21; // [rsp+40h] [rbp-C0h] BYREF
  char v22[3]; // [rsp+41h] [rbp-BFh] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  ULONGLONG v24; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B0h]
  __m128i v26; // [rsp+60h] [rbp-A0h]
  __m128i v27; // [rsp+70h] [rbp-90h]
  __m128i v28; // [rsp+80h] [rbp-80h]
  __m128i v29; // [rsp+90h] [rbp-70h]
  __m128i v30; // [rsp+A0h] [rbp-60h]
  __m128i v31; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v32; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v33; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v34; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v35; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v36; // [rsp+100h] [rbp+0h] BYREF
  __m128i v37; // [rsp+110h] [rbp+10h] BYREF
  __int128 v38; // [rsp+120h] [rbp+20h] BYREF
  __m128i v39; // [rsp+130h] [rbp+30h] BYREF
  char v40[4]; // [rsp+140h] [rbp+40h] BYREF
  char v41[12]; // [rsp+144h] [rbp+44h] BYREF
  char *v42[4]; // [rsp+150h] [rbp+50h] BYREF
  char *v43[4]; // [rsp+170h] [rbp+70h] BYREF
  char *v44[4]; // [rsp+190h] [rbp+90h] BYREF
  char *v45[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  char *v46[123]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v47[3]; // [rsp+5A8h] [rbp+4A8h] BYREF

  v5 = 0;
  v23 = 0;
  v6 = *((_QWORD *)this + 29);
  v7 = *((_QWORD *)this + 33) & 1LL;
  if ( (v6 & 1) != 0 )
  {
    if ( !v7 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v31 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180385B26];
        v8 = (const wchar_t *)std::wstring::wstring(v44, &v31);
        v5 = 1;
        if ( *((_QWORD *)v8 + 3) >= 8uLL )
          v8 = *(const wchar_t **)v8;
        McTemplateU0zt_EventWriteTransfer(v9, (__int64)&Service_PowerLimitExceeded, v8, 0);
      }
      if ( (v5 & 1) != 0 )
        std::wstring::_Tidy_deallocate(v44);
      std::wstring::wstring(v42, L"SSM PowerLimitExceeded: false", a3, a4);
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, (__int64)v42, (__int64)&unk_1803853B8);
      std::wstring::_Tidy_deallocate(v42);
    }
    return 0;
  }
  if ( !v7 )
    return 1;
  if ( abs64((*((_QWORD *)this + 33) >> 1) - GetTickCount64()) < 0x493E0 )
    return 0;
  TickCount64 = GetTickCount64();
  v21 = 0;
  v13 = v7 ^ 1;
  std::_Atomic_base<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::load((char *)this + 276, v40);
  if ( !Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
          &v21,
          (const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *)v40) )
  {
    _InterlockedExchange64((volatile __int64 *)this + 33, (2 * TickCount64) | 1);
    return 0;
  }
  if ( v21 <= *((_BYTE *)this + 226) )
  {
    v16 = 0;
  }
  else
  {
    v16 = 1;
    *(_QWORD *)&v25 = L"SystemStateManager_BatteryThresholdExceeded_1";
    *((_QWORD *)&v25 + 1) = 45LL;
    v32 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v46,
      (__int64)&v32,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    v26.m128i_i64[0] = (__int64)L"batteryPercentageConsumption";
    v26.m128i_i64[1] = 28LL;
    v33 = v26;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v46, v47, &v33, (char *)&v21);
    v22[0] = *((_BYTE *)this + 226);
    v27.m128i_i64[0] = (__int64)L"batteryPercentageThreshold";
    v27.m128i_i64[1] = 26LL;
    v34 = v27;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v46, v47, &v34, v22);
    v28.m128i_i64[0] = (__int64)L"batteryCapacityMwh";
    v28.m128i_i64[1] = 18LL;
    v35 = v28;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v46, v47, &v35, v40);
    v29.m128i_i64[0] = (__int64)L"batteryCapacityHr";
    v29.m128i_i64[1] = 17LL;
    v36 = v29;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v46, v47, &v36, v41);
    v24 = TickCount64 - (v6 >> 1);
    v30.m128i_i64[0] = (__int64)L"batterySesssionMilliseconds";
    v30.m128i_i64[1] = 27LL;
    v37 = v30;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v46, v47, &v37, (char *)&v24);
    v38 = 0LL;
    v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v23,
            (__int64)&v38);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v46,
      *v17);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v46);
  }
  if ( !v13 && v16 )
  {
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v39 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180385B26];
      v18 = (const wchar_t *)std::wstring::wstring(v45, &v39);
      v5 = 2;
      if ( *((_QWORD *)v18 + 3) >= 8uLL )
        v18 = *(const wchar_t **)v18;
      McTemplateU0zt_EventWriteTransfer(v19, (__int64)&Service_PowerLimitExceeded, v18, 1);
    }
    if ( (v5 & 2) != 0 )
      std::wstring::_Tidy_deallocate(v45);
    std::wstring::wstring(v43, L"SSM PowerLimitExceeded: true", v14, v15);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v20, (__int64)v43, (__int64)&unk_1803853B8);
    std::wstring::_Tidy_deallocate(v43);
  }
  _InterlockedExchange64((volatile __int64 *)this + 33, (2 * TickCount64) | v16 ^ 1LL);
  return v16;
}
