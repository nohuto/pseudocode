/*
 * XREFs of ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x18008918C
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800450B0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x180046F9C (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x18007F434 (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180081FD0 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18008AA08 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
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
  int v17; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  __int64 QuadPart; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v20; // [rsp+48h] [rbp-B8h]
  unsigned int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v24[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+64h] [rbp-9Ch] BYREF
  _Mtx_t v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v32; // [rsp+98h] [rbp-68h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-60h] BYREF
  std::_Ref_count_base *v34; // [rsp+A8h] [rbp-58h]
  __int128 v35; // [rsp+B0h] [rbp-50h]
  __m128i v36; // [rsp+C0h] [rbp-40h]
  __m128i v37; // [rsp+D0h] [rbp-30h]
  __m128i v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-10h]
  __int128 v40; // [rsp+100h] [rbp+0h] BYREF
  __int128 v41; // [rsp+110h] [rbp+10h] BYREF
  __int128 v42; // [rsp+120h] [rbp+20h] BYREF
  __m128i v43; // [rsp+130h] [rbp+30h] BYREF
  __m128i v44; // [rsp+140h] [rbp+40h] BYREF
  __m128i v45; // [rsp+150h] [rbp+50h] BYREF
  __int128 v46; // [rsp+160h] [rbp+60h] BYREF
  int v47[246]; // [rsp+170h] [rbp+70h] BYREF
  __m128i v48[3]; // [rsp+548h] [rbp+448h] BYREF
  _BYTE v49[32]; // [rsp+580h] [rbp+480h] BYREF
  __int64 *v50; // [rsp+5A0h] [rbp+4A0h]
  __int64 v51; // [rsp+5A8h] [rbp+4A8h]
  __int64 *v52; // [rsp+5B0h] [rbp+4B0h]
  __int64 v53; // [rsp+5B8h] [rbp+4B8h]
  unsigned __int64 *v54; // [rsp+5C0h] [rbp+4C0h]
  __int64 v55; // [rsp+5C8h] [rbp+4C8h]
  _BYTE pData[32]; // [rsp+5D0h] [rbp+4D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+518h]

  if ( a2 )
  {
    v39 = -2LL;
    v4 = a2->liNewTime.QuadPart - a2->liOldTime.QuadPart;
    if ( (*((_QWORD *)&v4 + 1) ^ (unsigned __int64)v4) - *((_QWORD *)&v4 + 1) > 0x218711A000LL )
    {
      v21 = 0;
      v40 = *(_OWORD *)&off_18029EE90;
      v41 = *(_OWORD *)&off_1802955F8;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v41, (const void **)&v40, &v21);
      if ( *(_DWORD *)Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral(v24, v21) == 2 )
      {
        PerformanceCount.QuadPart = 0LL;
        SystemTimeAsFileTime = 0LL;
        QueryPerformanceCounter(&PerformanceCount);
        GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
        v26 = (_Mtx_t)&this[262];
        v7 = _Mtx_lock((_Mtx_t)&this[262]);
        if ( v7 )
          std::_Throw_C_error(v7);
        this[273] = PerformanceCount;
        this[274] = (LARGE_INTEGER)SystemTimeAsFileTime;
        if ( _InterlockedCompareExchange64(&qword_180386368, 0LL, 0LL) )
        {
          v20 = 1;
          Microsoft::Diagnostics::TriggerListener::GetConsumer(qword_180386368, &v33, 1u);
          if ( v33 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER *, __int64, __int64))(*(_QWORD *)v33 + 48LL))(
                    v33,
                    this + 272,
                    v8,
                    v9);
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1589LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                (const char *)(unsigned int)v10);
          }
          if ( v34 )
            std::_Ref_count_base::_Decref(v34);
        }
        v11 = _Mtx_unlock(v26);
        if ( v11 )
          std::_Throw_C_error(v11);
        QuadPart = 0LL;
        Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(
          10000000.0 / (double)(int)this[272].QuadPart,
          &QuadPart);
        v12 = QuadPart;
        v13 = HIDWORD(QuadPart);
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
        {
          QuadPart = a2->liOldTime.QuadPart;
          v27 = QuadPart;
          v50 = &v27;
          v51 = 8LL;
          QuadPart = a2->liNewTime.QuadPart;
          v28 = QuadPart;
          v52 = &v28;
          v53 = 8LL;
          QuadPart = __PAIR64__(v13, v12);
          v29 = __PAIR64__(v13, v12);
          v54 = &v29;
          v55 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA4F6, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)v49);
        }
        *(_QWORD *)&v35 = L"LifetimeManager_ConsumerBaseTimestampChange_0";
        *((_QWORD *)&v35 + 1) = 45LL;
        v42 = v35;
        LOBYTE(cData) = 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v47,
          (unsigned int)&v42,
          0x1000000,
          0,
          cData,
          0,
          0);
        QuadPart = a2->liOldTime.QuadPart;
        v30 = QuadPart;
        v36.m128i_i64[0] = (__int64)L"OldSystemTime";
        v36.m128i_i64[1] = 13LL;
        v43 = v36;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v47, v48, &v43, (__int64)&v30);
        QuadPart = a2->liNewTime.QuadPart;
        v31 = QuadPart;
        v37.m128i_i64[0] = (__int64)L"NewSystemTime";
        v37.m128i_i64[1] = 13LL;
        v44 = v37;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v47, v48, &v44, (__int64)&v31);
        QuadPart = __PAIR64__(v13, v12);
        v32 = __PAIR64__(v13, v12);
        v38.m128i_i64[0] = (__int64)L"NewBaseTime";
        v38.m128i_i64[1] = 11LL;
        v45 = v38;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v47, v48, &v45, (__int64)&v32);
        v46 = 0LL;
        v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v25,
                (__int64)&v46);
        v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v47,
                *v16);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1615LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v17);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v47);
      }
      else if ( hProvider > 3u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA55C, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
