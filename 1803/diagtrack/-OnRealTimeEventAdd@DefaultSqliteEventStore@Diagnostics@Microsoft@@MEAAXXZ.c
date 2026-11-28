/*
 * XREFs of ?OnRealTimeEventAdd@DefaultSqliteEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x18003EA50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBN@Z @ 0x18003C43C (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?CanReportToXbox@DefaultSqliteEventStore@Diagnostics@Microsoft@@AEBA_NVXboxCacheStorageThresholds@23@AEAUWNF_STORAGE_ERROR_DATA@@@Z @ 0x18003DBD4 (-CanReportToXbox@DefaultSqliteEventStore@Diagnostics@Microsoft@@AEBA_NVXboxCacheStorageThreshold.c)
 *     ?ConvertDoubleToCacheStorageThreshold@DefaultSqliteEventStore@Diagnostics@Microsoft@@AEBA?AVXboxCacheStorageThresholds@23@N@Z @ 0x18003DD94 (-ConvertDoubleToCacheStorageThreshold@DefaultSqliteEventStore@Diagnostics@Microsoft@@AEBA-AVXbox.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DefaultSqliteEventStore::OnRealTimeEventAdd(
        Microsoft::Diagnostics::DefaultSqliteEventStore *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // [rsp+28h] [rbp-E0h]
  __int128 v7; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-C0h] BYREF
  int Buffer; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h] BYREF
  double v11[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[672]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v13[4]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v11[1] = NAN;
  TickCount64 = GetTickCount64();
  if ( *((_BYTE *)this + 212) || *((_QWORD *)this + 25) + 10000LL <= TickCount64 )
  {
    v3 = *((_QWORD *)this + 1);
    v11[0] = *(double *)(v3 + 16);
    LODWORD(v10) = (*(_DWORD *)(v3 + 8) * (int)v11[0]) << 12;
    Microsoft::Diagnostics::DefaultSqliteEventStore::ConvertDoubleToCacheStorageThreshold(
      (unsigned int)v10,
      &v8,
      v11[0]);
    v4 = v8;
    if ( Microsoft::Diagnostics::DefaultSqliteEventStore::CanReportToXbox((__int64)this, v8, &Buffer) )
    {
      RtlPublishWnfStateData(WNF_XBOX_STORAGE_ERROR, 0LL, &Buffer, 4u, 0LL);
      *((_DWORD *)this + 48) = v4;
      *((_QWORD *)this + 25) = GetTickCount64();
      if ( v4 == 95 )
      {
        LOBYTE(v6) = 2;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v12,
          L"SqliteEventStore_RealTimeBufferCriticallyFull_0",
          0x200000000000LL,
          0LL,
          v6,
          0);
        *(_QWORD *)&v7 = L"BytesUsed";
        *((_QWORD *)&v7 + 1) = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v12, v13, &v7, (__int64)&v10);
        *(_QWORD *)&v7 = L"EventStoreSize";
        *((_QWORD *)&v7 + 1) = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v12, v13, &v7, (__int64)this + 208);
        *(_QWORD *)&v7 = L"PercentFull";
        *((_QWORD *)&v7 + 1) = 11LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>((__int64)v12, (__int64)v13, &v7, (__int64)v11);
        v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
               (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
               1);
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            620LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v5);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
      }
    }
    else if ( v4 == 64 )
    {
      *((_DWORD *)this + 48) = 64;
    }
  }
}
