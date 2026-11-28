/*
 * XREFs of ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x1802250D0
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225E30 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___::_lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___ @ 0x180029460 (wil--details--lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___--_lambda_call__lambda_e50d.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEA_K@Z @ 0x18021F0FC (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEA_K@Z.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // rdx
  unsigned __int64 v6; // rdi
  int v7; // eax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  int v10; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v11; // rcx
  int StoreFileSize; // eax
  _DWORD *v13; // rax
  int v14; // eax
  __m128i v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v22; // [rsp+80h] [rbp-80h] BYREF
  char v23; // [rsp+88h] [rbp-78h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  int v25[246]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v26[3]; // [rsp+478h] [rbp+378h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+3D8h]

  v24 = -2LL;
  v20 = a2;
  v21 = a3;
  TickCount64 = GetTickCount64();
  v5 = *((_QWORD *)this + 184);
  if ( !v5 || TickCount64 > v5 && TickCount64 - v5 >= 0x1499700 )
  {
    *((_QWORD *)this + 184) = TickCount64;
    v18 = 0LL;
    v17 = 0LL;
    v19 = 0LL;
    v22 = this;
    v23 = 1;
    v6 = 0LL;
    if ( *((_BYTE *)this + 1714) )
    {
LABEL_18:
      wil::details::lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___::_lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___((__int64)&v22);
      return;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 228));
    if ( v7 == 100 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 232LL))(*((_QWORD *)this + 228), 0LL);
    }
    else
    {
      v16 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              this,
              v7,
              *((struct sqlite3 **)this + 215));
      if ( v16 < 0 )
      {
LABEL_15:
        v15.m128i_i64[0] = (__int64)L"EventTranscriptDbUtilization_0";
        v15.m128i_i64[1] = 30LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v25,
          (__int128 *)v15.m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v15.m128i_i64[0] = (__int64)L"HRESULT";
        v15.m128i_i64[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v25, (__int64)v26, &v15, (__int64)&v16);
        v15.m128i_i64[0] = (__int64)L"DbUsageBytes";
        v15.m128i_i64[1] = 12LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v25, v26, &v15, (__int64)&v20);
        v15.m128i_i64[0] = (__int64)L"DbFileSizeBytes";
        v15.m128i_i64[1] = 15LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v25, v26, &v15, (__int64)&v17);
        v15.m128i_i64[0] = (__int64)L"MaxDbUsageBytes";
        v15.m128i_i64[1] = 15LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v25, v26, &v15, (__int64)&v21);
        v15.m128i_i64[0] = (__int64)L"DbDurationHours";
        v15.m128i_i64[1] = 15LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v25, v26, &v15, (__int64)&v18);
        v15.m128i_i64[0] = (__int64)L"MaxDbDurationHours";
        v15.m128i_i64[1] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v25, v26, &v15, (__int64)this + 1432);
        v15.m128i_i64[0] = (__int64)L"EventCount";
        v15.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v25, v26, &v15, (__int64)&v19);
        v15 = 0LL;
        v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v16,
                (__int64)&v15);
        v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
                *v13);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3219LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v14);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
        goto LABEL_18;
      }
    }
    v9 = *((_QWORD *)this + 182);
    if ( v9 > v6 )
    {
      v8 = (v9 - v6) % 0x861C46800LL;
      v18 = (v9 - v6) / 0x861C46800LL;
    }
    if ( *((_BYTE *)this + 1714) )
      goto LABEL_18;
    v10 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(*((_QWORD *)this + 7) + 752LL))(
            *((_QWORD *)this + 227),
            v8);
    if ( v10 == 100 )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 232LL))(*((_QWORD *)this + 227), 0LL);
      StoreFileSize = Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(v11, &v17);
    }
    else
    {
      StoreFileSize = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                        this,
                        v10,
                        *((struct sqlite3 **)this + 215));
    }
    v16 = StoreFileSize;
    goto LABEL_15;
  }
}
