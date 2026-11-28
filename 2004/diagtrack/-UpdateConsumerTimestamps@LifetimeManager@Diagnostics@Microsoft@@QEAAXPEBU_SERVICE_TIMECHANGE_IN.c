/*
 * XREFs of ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x18018AA9C
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800FA360 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z @ 0x180005ECC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180130E68 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18013ACA4 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x180170904 (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x180183744 (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
        LARGE_INTEGER *this,
        const struct _SERVICE_TIMECHANGE_INFO *a2)
{
  __int128 v4; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int *v13; // rax
  int v14; // eax
  std::_Mutex_base *QuadPart; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER liNewTime; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp-88h] BYREF
  int v22; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v23; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER v24; // [rsp+90h] [rbp-70h] BYREF
  std::_Mutex_base *v25; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER liOldTime; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER v27; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-50h] BYREF
  std::_Ref_count_base *v29; // [rsp+B8h] [rbp-48h]
  __int128 v30; // [rsp+C0h] [rbp-40h]
  __m128i v31; // [rsp+D0h] [rbp-30h]
  __m128i v32; // [rsp+E0h] [rbp-20h]
  __m128i v33; // [rsp+F0h] [rbp-10h]
  __int128 v34; // [rsp+100h] [rbp+0h] BYREF
  __int128 v35; // [rsp+110h] [rbp+10h] BYREF
  __int128 v36; // [rsp+120h] [rbp+20h] BYREF
  __m128i v37; // [rsp+130h] [rbp+30h] BYREF
  __m128i v38; // [rsp+140h] [rbp+40h] BYREF
  __m128i v39; // [rsp+150h] [rbp+50h] BYREF
  __int128 v40; // [rsp+160h] [rbp+60h] BYREF
  int v41[246]; // [rsp+170h] [rbp+70h] BYREF
  int v42[14]; // [rsp+548h] [rbp+448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A8h] [rbp+4A8h]

  if ( a2 )
  {
    v4 = a2->liNewTime.QuadPart - a2->liOldTime.QuadPart;
    if ( (*((_QWORD *)&v4 + 1) ^ (unsigned __int64)v4) - *((_QWORD *)&v4 + 1) > 0x218711A000LL )
    {
      v17 = 0;
      v34 = *(_OWORD *)&off_1802D90E0;
      v35 = *(_OWORD *)&off_1802D1AE0;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v35, &v34, &v17);
      if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&liNewTime, v17) == 2 )
      {
        PerformanceCount.QuadPart = 0LL;
        SystemTimeAsFileTime = 0LL;
        QueryPerformanceCounter(&PerformanceCount);
        GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
        std::_Mutex_base::lock((std::_Mutex_base *)&this[273]);
        this[284] = PerformanceCount;
        this[285] = (LARGE_INTEGER)SystemTimeAsFileTime;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382990, 0LL, 0LL) )
        {
          Microsoft::Diagnostics::TriggerListener::GetConsumer(xmmword_180382990, &v28, 1u);
          if ( v28 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER *, __int64, __int64))(*(_QWORD *)v28 + 48LL))(
                   v28,
                   this + 283,
                   v5,
                   v6);
            if ( v7 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x662,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                (const char *)(unsigned int)v7);
          }
          if ( v29 )
            std::_Ref_count_base::_Decref(v29);
        }
        std::_Mutex_base::unlock((std::_Mutex_base *)&this[273]);
        v16 = 0LL;
        Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(
          10000000.0 / (double)(int)this[283].QuadPart,
          &v16);
        v8 = v16;
        v9 = HIDWORD(v16);
        if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
        {
          v16 = __PAIR64__(v9, v8);
          liNewTime = a2->liNewTime;
          QuadPart = (std::_Mutex_base *)a2->liOldTime.QuadPart;
          v23 = __PAIR64__(v9, v8);
          v24 = liNewTime;
          v25 = QuadPart;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v10,
            byte_1803214D3,
            v11,
            v12,
            (__int64)&v25,
            (__int64)&v24,
            (__int64)&v23);
        }
        *(_QWORD *)&v30 = L"LifetimeManager_ConsumerBaseTimestampChange_0";
        *((_QWORD *)&v30 + 1) = 45LL;
        v36 = v30;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v41,
          (__int64)&v36,
          0x1000000LL,
          0x800000000000LL,
          1,
          0,
          0);
        liOldTime = a2->liOldTime;
        v31.m128i_i64[0] = (__int64)L"OldSystemTime";
        v31.m128i_i64[1] = 13LL;
        v37 = v31;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
          (__int64)v41,
          (__int64)v42,
          &v37,
          (char *)&liOldTime);
        v27 = a2->liNewTime;
        v32.m128i_i64[0] = (__int64)L"NewSystemTime";
        v32.m128i_i64[1] = 13LL;
        v38 = v32;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
          (__int64)v41,
          (__int64)v42,
          &v38,
          (char *)&v27);
        v21 = __PAIR64__(v9, v8);
        v33.m128i_i64[0] = (__int64)L"NewBaseTime";
        v33.m128i_i64[1] = 11LL;
        v39 = v33;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
          (__int64)v41,
          (__int64)v42,
          &v39,
          (char *)&v21);
        v40 = 0LL;
        v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v22,
                (__int64)&v40);
        v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v41,
                *v13);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x67C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v14);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
      }
      else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180321539);
      }
    }
  }
}
