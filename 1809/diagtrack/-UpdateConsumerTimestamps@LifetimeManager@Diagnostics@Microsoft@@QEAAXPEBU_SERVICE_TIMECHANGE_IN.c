/*
 * XREFs of ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1800931FC
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800448D0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x180046DCC (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x18008A394 (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18008CFC4 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180094768 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
        LARGE_INTEGER *this,
        const struct _SERVICE_TIMECHANGE_INFO *a2)
{
  __int128 v4; // rax
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // eax
  __int64 v8; // r10
  __int64 v9; // r11
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // esi
  const GUID *v14; // r8
  const GUID *v15; // r9
  _DWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // eax
  __int64 QuadPart; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v21; // [rsp+48h] [rbp-B8h]
  unsigned int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[4]; // [rsp+64h] [rbp-9Ch] BYREF
  _Mtx_t v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v33; // [rsp+98h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-60h] BYREF
  std::_Ref_count_base *v35; // [rsp+A8h] [rbp-58h]
  __int128 v36; // [rsp+B0h] [rbp-50h]
  __m128i v37; // [rsp+C0h] [rbp-40h]
  __m128i v38; // [rsp+D0h] [rbp-30h]
  __m128i v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-10h]
  __m128i v41; // [rsp+100h] [rbp+0h] BYREF
  __int128 v42; // [rsp+110h] [rbp+10h] BYREF
  __int128 v43; // [rsp+120h] [rbp+20h] BYREF
  __m128i v44; // [rsp+130h] [rbp+30h] BYREF
  __m128i v45; // [rsp+140h] [rbp+40h] BYREF
  __m128i v46; // [rsp+150h] [rbp+50h] BYREF
  __int128 v47; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v48[784]; // [rsp+170h] [rbp+70h] BYREF
  __m128i v49[4]; // [rsp+480h] [rbp+380h] BYREF
  _BYTE v50[32]; // [rsp+4C0h] [rbp+3C0h] BYREF
  __int64 *v51; // [rsp+4E0h] [rbp+3E0h]
  __int64 v52; // [rsp+4E8h] [rbp+3E8h]
  __int64 *v53; // [rsp+4F0h] [rbp+3F0h]
  __int64 v54; // [rsp+4F8h] [rbp+3F8h]
  unsigned __int64 *v55; // [rsp+500h] [rbp+400h]
  __int64 v56; // [rsp+508h] [rbp+408h]
  _BYTE pData[32]; // [rsp+510h] [rbp+410h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+458h]

  if ( a2 )
  {
    v40 = -2LL;
    v4 = a2->liNewTime.QuadPart - a2->liOldTime.QuadPart;
    if ( (*((_QWORD *)&v4 + 1) ^ (unsigned __int64)v4) - *((_QWORD *)&v4 + 1) > 0x218711A000LL )
    {
      v22 = 0;
      v41 = *(__m128i *)&off_180267830;
      v42 = *(_OWORD *)&off_180267710;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v42, &v41, &v22);
      if ( *(_DWORD *)Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral(v25, v22) == 2 )
      {
        PerformanceCount.QuadPart = 0LL;
        SystemTimeAsFileTime = 0LL;
        QueryPerformanceCounter(&PerformanceCount);
        GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
        v27 = (_Mtx_t)&this[247];
        v7 = _Mtx_lock((_Mtx_t)&this[247]);
        if ( v7 )
          std::_Throw_C_error(v7);
        this[258] = PerformanceCount;
        this[259] = (LARGE_INTEGER)SystemTimeAsFileTime;
        if ( _InterlockedCompareExchange64(&qword_180344F68, 0LL, 0LL) )
        {
          v21 = 1;
          Microsoft::Diagnostics::TriggerListener::GetConsumer(qword_180344F68, &v34, 1u);
          if ( v34 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER *, __int64, __int64))(*(_QWORD *)v34 + 48LL))(
                    v34,
                    this + 257,
                    v8,
                    v9);
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1397LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                (const char *)(unsigned int)v10);
          }
          if ( v35 )
            std::_Ref_count_base::_Decref(v35);
        }
        v11 = _Mtx_unlock(v27);
        if ( v11 )
          std::_Throw_C_error(v11);
        QuadPart = 0LL;
        Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(
          10000000.0 / (double)(int)this[257].QuadPart,
          &QuadPart);
        v12 = QuadPart;
        v13 = HIDWORD(QuadPart);
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
        {
          QuadPart = a2->liOldTime.QuadPart;
          v28 = QuadPart;
          v51 = &v28;
          v52 = 8LL;
          QuadPart = a2->liNewTime.QuadPart;
          v29 = QuadPart;
          v53 = &v29;
          v54 = 8LL;
          QuadPart = __PAIR64__(v13, v12);
          v30 = __PAIR64__(v13, v12);
          v55 = &v30;
          v56 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AC33C, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)v50);
        }
        *(_QWORD *)&v36 = L"LifetimeManager_ConsumerBaseTimestampChange_0";
        *((_QWORD *)&v36 + 1) = 45LL;
        v43 = v36;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v48,
          &v43,
          0x1000000LL,
          0x800000000000LL,
          1,
          0,
          0);
        QuadPart = a2->liOldTime.QuadPart;
        v31 = QuadPart;
        v37.m128i_i64[0] = (__int64)L"OldSystemTime";
        v37.m128i_i64[1] = 13LL;
        v44 = v37;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v48, v49, &v44, (__int64)&v31);
        QuadPart = a2->liNewTime.QuadPart;
        v32 = QuadPart;
        v38.m128i_i64[0] = (__int64)L"NewSystemTime";
        v38.m128i_i64[1] = 13LL;
        v45 = v38;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v48, v49, &v45, (__int64)&v32);
        QuadPart = __PAIR64__(v13, v12);
        v33 = __PAIR64__(v13, v12);
        v39.m128i_i64[0] = (__int64)L"NewBaseTime";
        v39.m128i_i64[1] = 11LL;
        v46 = v39;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v48, v49, &v46, (__int64)&v33);
        v47 = 0LL;
        v16 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)v26,
                          (unsigned __int8 **)&v47);
        v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v48,
                *v16,
                v17,
                v18);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1423LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v19);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v48);
      }
      else if ( hProvider > 3u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AC3A2, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
