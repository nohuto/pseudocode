/*
 * XREFs of ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x180079ED8
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180037490 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_FILETIME@@@Z @ 0x1800390BC (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x180072E34 (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerDataType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800751A8 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18007B194 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
        LARGE_INTEGER *this,
        struct _SERVICE_TIMECHANGE_INFO *a2)
{
  __int128 v4; // rax
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // eax
  __int64 v8; // r10
  __int64 v9; // r11
  int v10; // eax
  int v11; // eax
  const GUID *v12; // r8
  const GUID *v13; // r9
  unsigned int v14; // ebx
  unsigned int v15; // esi
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  int pData; // [rsp+28h] [rbp-D8h]
  __int64 QuadPart; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v22; // [rsp+38h] [rbp-C8h]
  unsigned int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v26[8]; // [rsp+50h] [rbp-B0h] BYREF
  _Mtx_t v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v35; // [rsp+98h] [rbp-68h]
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v38; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-30h]
  _BYTE v40[672]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v41[4]; // [rsp+380h] [rbp+280h] BYREF
  _BYTE v42[32]; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 *v43; // [rsp+3E0h] [rbp+2E0h]
  __int64 v44; // [rsp+3E8h] [rbp+2E8h]
  __int64 *v45; // [rsp+3F0h] [rbp+2F0h]
  __int64 v46; // [rsp+3F8h] [rbp+2F8h]
  unsigned __int64 *v47; // [rsp+400h] [rbp+300h]
  __int64 v48; // [rsp+408h] [rbp+308h]
  _BYTE v49[32]; // [rsp+410h] [rbp+310h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+358h]

  if ( a2 )
  {
    v39 = -2LL;
    v4 = a2->liNewTime.QuadPart - a2->liOldTime.QuadPart;
    if ( (*((_QWORD *)&v4 + 1) ^ (unsigned __int64)v4) - *((_QWORD *)&v4 + 1) > 0x218711A000LL )
    {
      v23 = 0;
      Microsoft::Diagnostics::Utils::Registry::GetDword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%",
        (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
        &v23);
      if ( *(_DWORD *)Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral(v26, v23) == 2 )
      {
        PerformanceCount.QuadPart = 0LL;
        SystemTimeAsFileTime = 0LL;
        QueryPerformanceCounter(&PerformanceCount);
        GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
        v27 = (_Mtx_t)&this[224];
        v7 = _Mtx_lock((_Mtx_t)&this[224]);
        if ( v7 )
          std::_Throw_C_error(v7);
        this[235] = PerformanceCount;
        this[236] = (LARGE_INTEGER)SystemTimeAsFileTime;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6808, 0LL, 0LL) )
        {
          v22 = 1;
          Microsoft::Diagnostics::TriggerListener::GetConsumer(xmmword_1802D6808, &v34, 1u);
          if ( v34 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER *, __int64, __int64))(*(_QWORD *)v34 + 48LL))(
                    v34,
                    this + 234,
                    v8,
                    v9);
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1434LL,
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
          10000000.0 / (double)(int)this[234].QuadPart,
          &QuadPart);
        v14 = QuadPart;
        v15 = HIDWORD(QuadPart);
        if ( (unsigned int)hProvider > 3
          && (qword_1802D0100 & 0x400) != 0
          && (qword_1802D0108 & 0x400) == qword_1802D0108 )
        {
          QuadPart = a2->liOldTime.QuadPart;
          v28 = QuadPart;
          v43 = &v28;
          v44 = 8LL;
          QuadPart = a2->liNewTime.QuadPart;
          v29 = QuadPart;
          v45 = &v29;
          v46 = 8LL;
          QuadPart = __PAIR64__(v15, v14);
          v30 = __PAIR64__(v15, v14);
          v47 = &v30;
          v48 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B9E2, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)v42);
        }
        LOBYTE(pData) = 0;
        LOBYTE(cData) = 0;
        LOBYTE(v13) = 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v40,
          L"LifetimeManager_ConsumerBaseTimestampChange_0",
          0x800000000000LL,
          v13,
          cData,
          pData);
        QuadPart = a2->liOldTime.QuadPart;
        v31 = QuadPart;
        *(_QWORD *)&v36 = L"OldSystemTime";
        *((_QWORD *)&v36 + 1) = 13LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v40, v41, &v36, (__int64)&v31);
        QuadPart = a2->liNewTime.QuadPart;
        v32 = QuadPart;
        *(_QWORD *)&v37 = L"NewSystemTime";
        *((_QWORD *)&v37 + 1) = 13LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v40, v41, &v37, (__int64)&v32);
        QuadPart = __PAIR64__(v15, v14);
        v33 = __PAIR64__(v15, v14);
        *(_QWORD *)&v38 = L"NewBaseTime";
        *((_QWORD *)&v38 + 1) = 11LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v40, v41, &v38, (__int64)&v33);
        v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v40,
                1,
                v16,
                v17);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1459LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v40);
      }
      else if ( (unsigned int)hProvider > 3
             && (qword_1802D0100 & 0x400) != 0
             && (qword_1802D0108 & 0x400) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BA48, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v49);
      }
    }
  }
}
