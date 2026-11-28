/*
 * XREFs of ?OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x18004E530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBN@Z @ 0x18004B2D4 (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?CanReportToXbox@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA_NVXboxCacheStorageThresholds@23@AEAUWNF_STORAGE_ERROR_DATA@@@Z @ 0x18004D364 (-CanReportToXbox@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA_NVXboxCacheStorage.c)
 *     ?ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA?AVXboxCacheStorageThresholds@23@N@Z @ 0x18004D52C (-ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AE.c)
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
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  __m128i v11; // [rsp+48h] [rbp-C0h] BYREF
  int v12; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v13; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 Buffer; // [rsp+60h] [rbp-A8h] BYREF
  double v15[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v16[784]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v17[4]; // [rsp+388h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+400h] [rbp+2F8h]

  v15[1] = NAN;
  if ( *((_QWORD *)this + 2) + 10000LL <= GetTickCount64() )
  {
    v15[0] = (*(double (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 72LL))(a2);
    v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
    v5 = (unsigned int)(int)v15[0];
    v12 = v5 * v4;
    Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::ConvertDoubleToCacheStorageThreshold(v5, &v13, v15[0]);
    v6 = v13;
    if ( Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::CanReportToXbox((__int64)this, v13, &Buffer) )
    {
      RtlPublishWnfStateData(WNF_XBOX_STORAGE_ERROR, 0LL, &Buffer, 4u, 0LL);
      *((_DWORD *)this + 2) = v6;
      *((_QWORD *)this + 2) = GetTickCount64();
      if ( v6 == 95 )
      {
        v11.m128i_i64[0] = (__int64)L"SqliteEventStore_RealTimeBufferCriticallyFull_0";
        v11.m128i_i64[1] = 47LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v16,
          (__int128 *)v11.m128i_i8,
          0x1000000LL,
          0x200000000000LL,
          0,
          2,
          0);
        v11.m128i_i64[0] = (__int64)L"BytesUsed";
        v11.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v16, v17, &v11, (__int64)&v12);
        v12 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
        v11.m128i_i64[0] = (__int64)L"EventStoreSize";
        v11.m128i_i64[1] = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v16, v17, &v11, (__int64)&v12);
        v11.m128i_i64[0] = (__int64)L"PercentFull";
        v11.m128i_i64[1] = 11LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>((__int64)v16, (__int64)v17, &v11, (__int64)v15);
        v11 = 0LL;
        v7 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                         (unsigned __int64)&v12,
                         (unsigned __int8 **)&v11);
        v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v16,
                *v7,
                v8,
                v9);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            678LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
      }
    }
    else if ( v6 == 64 )
    {
      *((_DWORD *)this + 2) = 64;
    }
  }
}
