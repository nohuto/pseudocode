/*
 * XREFs of ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180154DF0
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180154B78 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800161A4 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18008FDA0 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180090060 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012903C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180155F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x18025C148 (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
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
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 **v10; // rax
  int *v11; // rax
  int v12; // eax
  __m128i v13; // [rsp+40h] [rbp-4F8h] BYREF
  __m128i v14; // [rsp+50h] [rbp-4E8h] BYREF
  char v15[16]; // [rsp+60h] [rbp-4D8h] BYREF
  __m128i v16; // [rsp+70h] [rbp-4C8h] BYREF
  unsigned __int64 v17; // [rsp+80h] [rbp-4B8h] BYREF
  unsigned __int64 v18; // [rsp+88h] [rbp-4B0h] BYREF
  __int64 v19; // [rsp+90h] [rbp-4A8h] BYREF
  _BYTE v20[32]; // [rsp+98h] [rbp-4A0h] BYREF
  _BYTE v21[32]; // [rsp+B8h] [rbp-480h] BYREF
  _QWORD v22[3]; // [rsp+D8h] [rbp-460h] BYREF
  _QWORD v23[4]; // [rsp+F0h] [rbp-448h] BYREF
  _BYTE v24[984]; // [rsp+110h] [rbp-428h] BYREF
  __int128 v25[3]; // [rsp+4E8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  v14.m128i_i64[0] = (__int64)this;
  v16.m128i_i64[0] = a2;
  v13.m128i_i64[0] = a3;
  TickCount64 = GetTickCount64();
  v5 = *((_QWORD *)this + 196);
  if ( !v5 || TickCount64 > v5 && TickCount64 - v5 >= 0x1499700 )
  {
    *((_QWORD *)this + 196) = TickCount64;
    *(_DWORD *)v15 = 0;
    v18 = 0LL;
    v17 = 0LL;
    v19 = 0LL;
    if ( !*((_BYTE *)this + 1874) )
    {
      v6 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(*((_QWORD *)this + 249), v22);
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v6, (__int64)v20);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v22);
      if ( v20[24] )
      {
        v7 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v20);
        v8 = *((_QWORD *)this + 194);
        if ( v8 <= v7 )
          v9 = 0LL;
        else
          v9 = (v8 - v7) / 0x861C46800LL;
        v18 = v9;
        if ( *((_BYTE *)this + 1874) )
        {
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
        }
        else
        {
          v10 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(*((_QWORD *)this + 248), v23);
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v10, (__int64)v21);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v23);
          if ( v21[24] )
          {
            v19 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v21);
            Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(this, &v17);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v21);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
            v14.m128i_i64[0] = (__int64)L"EventTranscriptDbUtilization_0";
            v14.m128i_i64[1] = 30LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (__int64)v24,
              (__int64)&v14,
              0x1000000LL,
              0x400000000000LL,
              0,
              0,
              0);
            v14.m128i_i64[0] = (__int64)L"HRESULT";
            v14.m128i_i64[1] = 7LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, v25, &v14, v15);
            v14.m128i_i64[0] = (__int64)L"DbUsageBytes";
            v14.m128i_i64[1] = 12LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v24,
              v25,
              &v14,
              v16.m128i_i8);
            v16.m128i_i64[0] = (__int64)L"DbFileSizeBytes";
            v16.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v24,
              v25,
              &v16,
              (char *)&v17);
            v16.m128i_i64[0] = (__int64)L"MaxDbUsageBytes";
            v16.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v24,
              v25,
              &v16,
              v13.m128i_i8);
            v13.m128i_i64[0] = (__int64)L"DbDurationHours";
            v13.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v24,
              v25,
              &v13,
              (char *)&v18);
            v13.m128i_i64[0] = (__int64)L"MaxDbDurationHours";
            v13.m128i_i64[1] = 18LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
              (__int64)v24,
              v25,
              &v13,
              (char *)this + 1528);
            v13.m128i_i64[0] = (__int64)L"EventCount";
            v13.m128i_i64[1] = 10LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v24,
              v25,
              &v13,
              (char *)&v19);
            v13 = 0LL;
            v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    v15,
                    (__int64)&v13);
            v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (Microsoft::Diagnostics::IAsimovEvent *)v24,
                    *v11);
            if ( v12 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xCDD,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v12);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
          }
          else
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0xCC6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v21);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0xCB2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
      }
    }
  }
}
