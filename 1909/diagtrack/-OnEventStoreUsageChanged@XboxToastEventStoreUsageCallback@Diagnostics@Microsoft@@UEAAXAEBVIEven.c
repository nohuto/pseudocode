/*
 * XREFs of ?OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x180231DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBN@Z @ 0x180201864 (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?CanReportToXbox@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA_NVXboxCacheStorageThresholds@23@AEAUWNF_STORAGE_ERROR_DATA@@@Z @ 0x180230C34 (-CanReportToXbox@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA_NVXboxCacheStorage.c)
 *     ?ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA?AVXboxCacheStorageThresholds@23@N@Z @ 0x180230E34 (-ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::OnEventStoreUsageChanged(
        Microsoft::Diagnostics::XboxToastEventStoreUsageCallback *this,
        const struct Microsoft::Diagnostics::IEventStore *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  _DWORD *v7; // rax
  int v8; // eax
  __m128i v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v11; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 Buffer; // [rsp+60h] [rbp-A8h] BYREF
  double v13[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v14[246]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v15[3]; // [rsp+450h] [rbp+348h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C0h] [rbp+3B8h]

  v13[1] = NAN;
  if ( *((_QWORD *)this + 2) + 10000LL <= GetTickCount64() )
  {
    v13[0] = (*(double (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 72LL))(a2);
    v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
    v5 = (unsigned int)(int)v13[0];
    v10 = v5 * v4;
    Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::ConvertDoubleToCacheStorageThreshold(v5, &v11, v13[0]);
    v6 = v11;
    if ( Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::CanReportToXbox((__int64)this, v11, &Buffer) )
    {
      RtlPublishWnfStateData(WNF_XBOX_STORAGE_ERROR, 0LL, &Buffer, 4u, 0LL);
      *((_DWORD *)this + 2) = v6;
      *((_QWORD *)this + 2) = GetTickCount64();
      if ( v6 == 95 )
      {
        v9.m128i_i64[0] = (__int64)L"SqliteEventStore_RealTimeBufferCriticallyFull_0";
        v9.m128i_i64[1] = 47LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v14,
          (__int128 *)v9.m128i_i8,
          0x1000000LL,
          0x200000000000LL,
          0,
          2,
          0);
        v9.m128i_i64[0] = (__int64)L"BytesUsed";
        v9.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v14, v15, &v9, (__int64)&v10);
        v10 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
        v9.m128i_i64[0] = (__int64)L"EventStoreSize";
        v9.m128i_i64[1] = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v14, v15, &v9, (__int64)&v10);
        v9.m128i_i64[0] = (__int64)L"PercentFull";
        v9.m128i_i64[1] = 11LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>((__int64)v14, (__int64)v15, &v9, (__int64)v13);
        v9 = 0LL;
        v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               &v10,
               (__int64)&v9);
        v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
               (Microsoft::Diagnostics::AsimovSyntheticEvent *)v14,
               *v7);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            713LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v8);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
      }
    }
    else if ( v6 == 64 )
    {
      *((_DWORD *)this + 2) = 64;
    }
  }
}
