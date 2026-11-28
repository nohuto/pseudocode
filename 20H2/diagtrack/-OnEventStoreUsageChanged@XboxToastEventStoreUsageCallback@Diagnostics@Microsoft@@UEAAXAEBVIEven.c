/*
 * XREFs of ?OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x180133720
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA?AVXboxCacheStorageThresholds@23@N@Z @ 0x1801339C0 (-ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBN@Z @ 0x18024B288 (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::OnEventStoreUsageChanged(
        Microsoft::Diagnostics::XboxToastEventStoreUsageCallback *this,
        const struct Microsoft::Diagnostics::IEventStore *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int *v7; // rax
  int v8; // eax
  __m128i v9; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int Buffer; // [rsp+58h] [rbp-B0h] BYREF
  int Buffer_4; // [rsp+5Ch] [rbp-ACh] BYREF
  double v12; // [rsp+60h] [rbp-A8h]
  int v13[246]; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v14[3]; // [rsp+440h] [rbp+338h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B0h] [rbp+3A8h]

  if ( *((_QWORD *)this + 2) + 10000LL <= GetTickCount64() )
  {
    v12 = (*(double (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 72LL))(a2);
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
    v4 = (unsigned int)(int)v12;
    Buffer_4 = v4 * v5;
    Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::ConvertDoubleToCacheStorageThreshold(v4, &Buffer);
    v6 = Buffer;
    if ( Buffer <= *((_DWORD *)this + 2) || Buffer == 65 )
    {
      if ( Buffer == 64 )
        *((_DWORD *)this + 2) = 64;
    }
    else
    {
      if ( Buffer == 95 )
        Buffer = 2;
      else
        Buffer = Buffer == 90;
      RtlPublishWnfStateData(WNF_XBOX_STORAGE_ERROR, 0LL, &Buffer, 4u, 0LL);
      *((_DWORD *)this + 2) = v6;
      *((_QWORD *)this + 2) = GetTickCount64();
      if ( v6 == 95 )
      {
        v9.m128i_i64[0] = (__int64)L"SqliteEventStore_RealTimeBufferCriticallyFull_0";
        v9.m128i_i64[1] = 47LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v13,
          (__int64)&v9,
          0x1000000LL,
          0x200000000000LL,
          0,
          2,
          0);
        v9.m128i_i64[0] = (__int64)L"BytesUsed";
        v9.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v13, v14, &v9, (char *)&Buffer_4);
        Buffer_4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
        v9.m128i_i64[0] = (__int64)L"EventStoreSize";
        v9.m128i_i64[1] = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v13, v14, &v9, (char *)&Buffer_4);
        v9.m128i_i64[0] = (__int64)L"PercentFull";
        v9.m128i_i64[1] = 11LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>((int)v13, (int)v14);
        v9 = 0LL;
        v7 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                               &Buffer_4,
                               &v9);
        v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
               (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
               *v7);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2D8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v8);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
      }
    }
  }
}
