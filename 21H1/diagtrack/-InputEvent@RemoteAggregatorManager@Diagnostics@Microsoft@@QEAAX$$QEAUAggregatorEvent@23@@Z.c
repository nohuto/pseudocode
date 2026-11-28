/*
 * XREFs of ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x180142540
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD11C (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DD854 (-FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent@23@AEAK1@Z @ 0x1801DE1BC (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent.c)
 *     ?UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z @ 0x1801DE5AC (-UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        __int64 a2)
{
  std::_Mutex_base *v4; // rbx
  unsigned __int64 v5; // rsi
  char v6; // bl
  ULONGLONG v7; // r15
  char v8; // r14
  __int64 v9; // rsi
  int *v10; // rax
  __m128i v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG UbiTime; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v14; // [rsp+60h] [rbp-A0h]
  __int128 v15; // [rsp+70h] [rbp-90h]
  __int128 v16; // [rsp+80h] [rbp-80h]
  char *v17; // [rsp+90h] [rbp-70h] BYREF
  char v18; // [rsp+98h] [rbp-68h]
  _BYTE v19[984]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v20[3]; // [rsp+478h] [rbp+378h] BYREF

  LODWORD(UbiTime) = 0;
  v12 = 0;
  v4 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560);
  v17 = (char *)this + 1560;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  v18 = 1;
  if ( *((_BYTE *)this + 1640) )
  {
    std::_Mutex_base::unlock(v4);
  }
  else
  {
    Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(this, a2, &UbiTime, &v12);
    v5 = (*((_QWORD *)this + 207) - *((_QWORD *)this + 206)) / 24LL;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v17);
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
    v6 = *((_BYTE *)this + 1544);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
    if ( v6 )
    {
      if ( v5 < *((unsigned int *)this + 228) )
        Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer(this);
      else
        Microsoft::Diagnostics::RemoteAggregatorManager::FlushAsync(this);
    }
    v17 = (char *)this + 1680;
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680));
    *((_DWORD *)this + 441) += UbiTime;
    *((_DWORD *)this + 442) += v12;
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    if ( UbiTime - *((_QWORD *)this + 226) > 0x218711A000LL )
    {
      std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
      v7 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
      v8 = *((_BYTE *)this + 1544);
      v9 = *((_QWORD *)this + 194);
      *((_QWORD *)this + 194) = v7;
      std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
      Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(this, v8, v7 - v9);
      v11.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_Heartbeat_0";
      v11.m128i_i64[1] = 35LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v19,
        (__int64)&v11,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v11.m128i_i64[0] = (__int64)L"EventAcceptedCount";
      v11.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v19,
        v20,
        &v11,
        (char *)this + 1760);
      v11.m128i_i64[0] = (__int64)L"EventRejectedBufferFullCount";
      v11.m128i_i64[1] = 28LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v19,
        v20,
        &v11,
        (char *)this + 1764);
      v11.m128i_i64[0] = (__int64)L"BufferFullCount";
      v11.m128i_i64[1] = 15LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v19,
        v20,
        &v11,
        (char *)this + 1768);
      v11.m128i_i64[0] = (__int64)L"FlushSucceededCount";
      v11.m128i_i64[1] = 19LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v19,
        v20,
        &v11,
        (char *)this + 1772);
      v11.m128i_i64[0] = (__int64)L"LastSendFailureHr";
      v11.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v19, v20, &v11, (char *)this + 1776);
      v11.m128i_i64[0] = (__int64)L"SendFailureCount";
      v11.m128i_i64[1] = 16LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v19,
        v20,
        &v11,
        (char *)this + 1780);
      v11.m128i_i64[0] = (__int64)L"ChildProcStartCount";
      v11.m128i_i64[1] = 19LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v19,
        v20,
        &v11,
        (char *)this + 1800);
      v11.m128i_i64[0] = (__int64)L"ChildProcRunningUbiMillis";
      v11.m128i_i64[1] = 25LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (__int64)v19,
        v20,
        &v11,
        (char *)this + 1784);
      v11.m128i_i64[0] = (__int64)L"ChildProcStoppedUbiMillis";
      v11.m128i_i64[1] = 25LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (__int64)v19,
        v20,
        &v11,
        (char *)this + 1792);
      v11 = 0LL;
      v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v12,
              (__int64)&v11);
      if ( (int)Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::IAsimovEvent *)v19,
                  *v10) >= 0 )
      {
        v14 = 0uLL;
        v15 = 0uLL;
        v16 = 0uLL;
        *((_OWORD *)this + 110) = 0uLL;
        *((_OWORD *)this + 111) = v15;
        *((_OWORD *)this + 112) = v16;
        *((_QWORD *)this + 226) = UbiTime;
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
    }
    std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680));
  }
}
