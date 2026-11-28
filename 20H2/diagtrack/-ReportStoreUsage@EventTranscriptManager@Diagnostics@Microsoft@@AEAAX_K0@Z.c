/*
 * XREFs of ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180146110
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180145E98 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18008F7BC (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800999A4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18009E8D4 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800B3420 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180146F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x18025F148 (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // rdx
  __int64 **v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 **v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int *v15; // rax
  int v16; // eax
  __m128i v17; // [rsp+40h] [rbp-4F8h] BYREF
  __m128i v18; // [rsp+50h] [rbp-4E8h] BYREF
  char v19[16]; // [rsp+60h] [rbp-4D8h] BYREF
  __m128i v20; // [rsp+70h] [rbp-4C8h] BYREF
  unsigned __int64 v21; // [rsp+80h] [rbp-4B8h] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp-4B0h] BYREF
  __int64 v23; // [rsp+90h] [rbp-4A8h] BYREF
  _BYTE v24[32]; // [rsp+98h] [rbp-4A0h] BYREF
  _BYTE v25[32]; // [rsp+B8h] [rbp-480h] BYREF
  _QWORD v26[3]; // [rsp+D8h] [rbp-460h] BYREF
  _QWORD v27[4]; // [rsp+F0h] [rbp-448h] BYREF
  char *v28[123]; // [rsp+110h] [rbp-428h] BYREF
  __int128 v29[3]; // [rsp+4E8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  v18.m128i_i64[0] = (__int64)this;
  v20.m128i_i64[0] = a2;
  v17.m128i_i64[0] = a3;
  TickCount64 = GetTickCount64();
  v5 = *((_QWORD *)this + 196);
  if ( !v5 || TickCount64 > v5 && TickCount64 - v5 >= 0x1499700 )
  {
    *((_QWORD *)this + 196) = TickCount64;
    *(_DWORD *)v19 = 0;
    v22 = 0LL;
    v21 = 0LL;
    v23 = 0LL;
    if ( !*((_BYTE *)this + 1874) )
    {
      v6 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(*((_QWORD *)this + 249), v26);
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v6, (__int64)v24);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v26);
      if ( v24[24] )
      {
        v9 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v24, v7, v8);
        v10 = *((_QWORD *)this + 194);
        if ( v10 <= v9 )
          v11 = 0LL;
        else
          v11 = (v10 - v9) / 0x861C46800LL;
        v22 = v11;
        if ( *((_BYTE *)this + 1874) )
        {
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v24);
        }
        else
        {
          v12 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(*((_QWORD *)this + 248), v27);
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v12, (__int64)v25);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
          if ( v25[24] )
          {
            v23 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v25, v13, v14);
            Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(this, &v21);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v25);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v24);
            v18.m128i_i64[0] = (__int64)L"EventTranscriptDbUtilization_0";
            v18.m128i_i64[1] = 30LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (__int64)v28,
              (__int64)&v18,
              0x1000000LL,
              0x400000000000LL,
              0,
              0,
              0);
            v18.m128i_i64[0] = (__int64)L"HRESULT";
            v18.m128i_i64[1] = 7LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v28, v29, &v18, v19);
            v18.m128i_i64[0] = (__int64)L"DbUsageBytes";
            v18.m128i_i64[1] = 12LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v28,
              v29,
              &v18,
              v20.m128i_i8);
            v20.m128i_i64[0] = (__int64)L"DbFileSizeBytes";
            v20.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v28,
              v29,
              &v20,
              (char *)&v21);
            v20.m128i_i64[0] = (__int64)L"MaxDbUsageBytes";
            v20.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v28,
              v29,
              &v20,
              v17.m128i_i8);
            v17.m128i_i64[0] = (__int64)L"DbDurationHours";
            v17.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v28,
              v29,
              &v17,
              (char *)&v22);
            v17.m128i_i64[0] = (__int64)L"MaxDbDurationHours";
            v17.m128i_i64[1] = 18LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
              (__int64)v28,
              v29,
              &v17,
              (char *)this + 1528);
            v17.m128i_i64[0] = (__int64)L"EventCount";
            v17.m128i_i64[1] = 10LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v28,
              v29,
              &v17,
              (char *)&v23);
            v17 = 0LL;
            v15 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    v19,
                    (__int64)&v17);
            v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
                    *v15);
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xCDD,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v16);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v28);
          }
          else
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              3270LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v25);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v24);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          3250LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v24);
      }
    }
  }
}
