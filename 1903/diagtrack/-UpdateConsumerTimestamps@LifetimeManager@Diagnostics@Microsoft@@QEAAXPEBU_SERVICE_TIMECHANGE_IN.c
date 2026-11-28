/*
 * XREFs of ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x18007E198
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18003AD10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x18003CBCC (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x1800743F4 (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180076FE0 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18007FA18 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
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
  int pData; // [rsp+28h] [rbp-D8h]
  __int64 QuadPart; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v21; // [rsp+48h] [rbp-B8h]
  unsigned int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+64h] [rbp-9Ch] BYREF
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
  __int128 v41; // [rsp+100h] [rbp+0h] BYREF
  __int128 v42; // [rsp+110h] [rbp+10h] BYREF
  __int128 v43; // [rsp+120h] [rbp+20h] BYREF
  __m128i v44; // [rsp+130h] [rbp+30h] BYREF
  __m128i v45; // [rsp+140h] [rbp+40h] BYREF
  __m128i v46; // [rsp+150h] [rbp+50h] BYREF
  __int128 v47; // [rsp+160h] [rbp+60h] BYREF
  int v48[246]; // [rsp+170h] [rbp+70h] BYREF
  __m128i v49[3]; // [rsp+548h] [rbp+448h] BYREF
  _BYTE v50[32]; // [rsp+580h] [rbp+480h] BYREF
  __int64 *v51; // [rsp+5A0h] [rbp+4A0h]
  __int64 v52; // [rsp+5A8h] [rbp+4A8h]
  __int64 *v53; // [rsp+5B0h] [rbp+4B0h]
  __int64 v54; // [rsp+5B8h] [rbp+4B8h]
  unsigned __int64 *v55; // [rsp+5C0h] [rbp+4C0h]
  __int64 v56; // [rsp+5C8h] [rbp+4C8h]
  _BYTE v57[32]; // [rsp+5D0h] [rbp+4D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+518h]

  if ( a2 )
  {
    v40 = -2LL;
    v4 = a2->liNewTime.QuadPart - a2->liOldTime.QuadPart;
    if ( (*((_QWORD *)&v4 + 1) ^ (unsigned __int64)v4) - *((_QWORD *)&v4 + 1) > 0x218711A000LL )
    {
      v22 = 0;
      v41 = *(_OWORD *)&off_18029AB50;
      v42 = *(_OWORD *)&off_180291400;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v42, (const void **)&v41, &v22);
      if ( *(_DWORD *)Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral(v25, v22) == 2 )
      {
        PerformanceCount.QuadPart = 0LL;
        SystemTimeAsFileTime = 0LL;
        QueryPerformanceCounter(&PerformanceCount);
        GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
        v27 = (_Mtx_t)&this[250];
        v7 = _Mtx_lock((_Mtx_t)&this[250]);
        if ( v7 )
          std::_Throw_C_error(v7);
        this[261] = PerformanceCount;
        this[262] = (LARGE_INTEGER)SystemTimeAsFileTime;
        if ( _InterlockedCompareExchange64(&qword_180381258, 0LL, 0LL) )
        {
          v21 = 1;
          Microsoft::Diagnostics::TriggerListener::GetConsumer(qword_180381258, &v34, 1u);
          if ( v34 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER *, __int64, __int64))(*(_QWORD *)v34 + 48LL))(
                    v34,
                    this + 260,
                    v8,
                    v9);
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1589LL,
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
          10000000.0 / (double)(int)this[260].QuadPart,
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
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D39C4, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)v50);
        }
        *(_QWORD *)&v36 = L"LifetimeManager_ConsumerBaseTimestampChange_0";
        *((_QWORD *)&v36 + 1) = 45LL;
        v43 = v36;
        LOBYTE(pData) = 0;
        LOBYTE(cData) = 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v48,
          (unsigned int)&v43,
          0x1000000,
          0,
          cData,
          pData,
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
        v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v26,
                (__int64)&v47);
        v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v48,
                *v16);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1615LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v17);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v48);
      }
      else if ( hProvider > 3u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D3A2A, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v57);
      }
    }
  }
}
