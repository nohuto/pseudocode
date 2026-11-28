/*
 * XREFs of ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F5798
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4EB0 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F44E4 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F4D3C (-FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent@23@AEAK1@Z @ 0x1800F5D04 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent.c)
 *     ?UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z @ 0x1800F6DD0 (-UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(__m256i *this, __int64 a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int8 v7; // di
  int v8; // eax
  int v9; // eax
  ULONGLONG v10; // r13
  int v11; // eax
  ULONGLONG v12; // r14
  int v13; // eax
  _DWORD *v14; // rax
  int v15; // eax
  ULONGLONG UnbiasedTime[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  bool v18[8]; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v19; // [rsp+60h] [rbp-A8h] BYREF
  char v20; // [rsp+68h] [rbp-A0h]
  __m256i v21; // [rsp+70h] [rbp-98h] BYREF
  __int128 v22; // [rsp+90h] [rbp-78h]
  __int64 v23; // [rsp+A0h] [rbp-68h]
  __int128 v24; // [rsp+A8h] [rbp-60h] BYREF
  int v25[246]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v26[3]; // [rsp+490h] [rbp+388h] BYREF

  v23 = -2LL;
  *(_DWORD *)&v18[4] = 0;
  LODWORD(UnbiasedTime[1]) = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (struct _Mtx_internal_imp_t *)&this[43].m256i_u64[3]);
  if ( this[46].m256i_i8[8] )
  {
    if ( v20 )
    {
      v4 = _Mtx_unlock(v19);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
  }
  else
  {
    Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(this, a2, &v18[4], &UnbiasedTime[1]);
    if ( v20 )
    {
      v5 = _Mtx_unlock(v19);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    v6 = _Mtx_lock((_Mtx_t)&this[40].m256i_u64[3]);
    if ( v6 )
      std::_Throw_C_error(v6);
    v7 = this[43].m256i_i8[8];
    v8 = _Mtx_unlock((_Mtx_t)&this[40].m256i_u64[3]);
    if ( v8 )
      std::_Throw_C_error(v8);
    if ( v7 )
    {
      if ( (this[46].m256i_i64[3] - this[46].m256i_i64[2]) / 24 < (unsigned __int64)this[28].m256i_u32[4] )
        Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
      else
        Microsoft::Diagnostics::RemoteAggregatorManager::FlushAsync((Microsoft::Diagnostics::RemoteAggregatorManager *)this);
    }
    v19 = (_Mtx_t)&this[47].m256i_u64[2];
    v9 = _Mtx_lock((_Mtx_t)&this[47].m256i_u64[2]);
    if ( v9 )
      std::_Throw_C_error(v9);
    this[50].m256i_i32[1] += *(_DWORD *)&v18[4];
    this[50].m256i_i32[2] += LODWORD(UnbiasedTime[1]);
    UnbiasedTime[1] = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime[1]);
    v10 = UnbiasedTime[1];
    if ( UnbiasedTime[1] - this[51].m256i_i64[2] > 0x218711A000LL )
    {
      v11 = _Mtx_lock((_Mtx_t)&this[40].m256i_u64[3]);
      if ( v11 )
        std::_Throw_C_error(v11);
      UnbiasedTime[1] = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime[1]);
      v12 = UnbiasedTime[1] / 0x2710;
      v18[0] = this[43].m256i_i8[8];
      UnbiasedTime[1] = this[43].m256i_u64[2];
      this[43].m256i_i64[2] = v12;
      v13 = _Mtx_unlock((_Mtx_t)&this[40].m256i_u64[3]);
      if ( v13 )
        std::_Throw_C_error(v13);
      Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(
        (Microsoft::Diagnostics::RemoteAggregatorManager *)this,
        v18[0],
        v12 - UnbiasedTime[1]);
      UnbiasedTime[1] = (ULONGLONG)L"RemoteAggregatorManager_Heartbeat_0";
      v17 = 35LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v25,
        (unsigned int)&UnbiasedTime[1],
        0x1000000,
        0,
        0,
        0,
        0);
      UnbiasedTime[1] = (ULONGLONG)L"EventAcceptedCount";
      v17 = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v25,
        v26,
        (__m128i *)&UnbiasedTime[1],
        (__int64)this[50].m256i_i64);
      UnbiasedTime[1] = (ULONGLONG)L"EventRejectedBufferFullCount";
      v17 = 28LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v25,
        v26,
        (__m128i *)&UnbiasedTime[1],
        (__int64)this[50].m256i_i64 + 4);
      UnbiasedTime[1] = (ULONGLONG)L"BufferFullCount";
      v17 = 15LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v25,
        v26,
        (__m128i *)&UnbiasedTime[1],
        (__int64)&this[50].m256i_i64[1]);
      UnbiasedTime[1] = (ULONGLONG)L"FlushSucceededCount";
      v17 = 19LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v25,
        v26,
        (__m128i *)&UnbiasedTime[1],
        (__int64)&this[50].m256i_i64[1] + 4);
      UnbiasedTime[1] = (ULONGLONG)L"LastSendFailureHr";
      v17 = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
        (__int64)v25,
        (__int64)v26,
        (__m128i *)&UnbiasedTime[1],
        (__int64)&this[50].m256i_i64[2]);
      UnbiasedTime[1] = (ULONGLONG)L"SendFailureCount";
      v17 = 16LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v25,
        v26,
        (__m128i *)&UnbiasedTime[1],
        (__int64)&this[50].m256i_i64[2] + 4);
      UnbiasedTime[1] = (ULONGLONG)L"ChildProcStartCount";
      v17 = 19LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v25,
        v26,
        (__m128i *)&UnbiasedTime[1],
        (__int64)&this[51].m256i_i64[1]);
      UnbiasedTime[1] = (ULONGLONG)L"ChildProcRunningUbiMillis";
      v17 = 25LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (int)v25,
        v26,
        (__m128i *)&UnbiasedTime[1],
        (__int64)&this[50].m256i_i64[3]);
      UnbiasedTime[1] = (ULONGLONG)L"ChildProcStoppedUbiMillis";
      v17 = 25LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (int)v25,
        v26,
        (__m128i *)&UnbiasedTime[1],
        (__int64)this[51].m256i_i64);
      v24 = 0LL;
      v14 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &UnbiasedTime[1],
              (__int64)&v24);
      if ( (int)Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
                  *v14) >= 0 )
      {
        memset(&v21, 0, sizeof(v21));
        v22 = 0uLL;
        this[50] = v21;
        *(_OWORD *)this[51].m256i_i8 = v22;
        this[51].m256i_i64[2] = v10;
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
    }
    v15 = _Mtx_unlock((_Mtx_t)&this[47].m256i_u64[2]);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
}
