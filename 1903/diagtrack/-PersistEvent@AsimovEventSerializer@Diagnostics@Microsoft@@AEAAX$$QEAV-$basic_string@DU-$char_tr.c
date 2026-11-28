/*
 * XREFs of ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18004311C
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180043640 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180044944 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgCreateSz @ 0x18003C780 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800423E4 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180042B38 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180042B74 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x180045620 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     TraceLoggingProviderEnabled @ 0x180046978 (TraceLoggingProviderEnabled.c)
 *     ?IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180200A4C (-IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18021BF3C (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        __int64 a1,
        size_t *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const void **a6,
        char a7,
        Microsoft::Diagnostics::HeartBeat *a8,
        __int64 a9)
{
  size_t v11; // rdx
  size_t v12; // rax
  __int64 (__fastcall *v13)(__int64, char *); // rdi
  __int64 v14; // r15
  char v15; // r14
  char v16; // bl
  char *v17; // rsi
  _BYTE *Persistence; // rdi
  _BYTE *Latency; // rax
  int v20; // r9d
  int v21; // r8d
  volatile __int64 *v22; // rdi
  ULONGLONG v23; // r10
  const CHAR *v24; // rdx
  __int64 v25; // r14
  LPCGUID v26; // r8
  LPCGUID v27; // r9
  char v28; // al
  const CHAR *v29; // rdx
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  char v32; // [rsp+68h] [rbp-A0h] BYREF
  char v33; // [rsp+69h] [rbp-9Fh] BYREF
  bool v34; // [rsp+6Ah] [rbp-9Eh] BYREF
  char v35; // [rsp+6Bh] [rbp-9Dh] BYREF
  char v36; // [rsp+6Ch] [rbp-9Ch] BYREF
  char v37; // [rsp+6Dh] [rbp-9Bh] BYREF
  bool v38; // [rsp+6Eh] [rbp-9Ah] BYREF
  char v39; // [rsp+6Fh] [rbp-99h] BYREF
  char v40; // [rsp+70h] [rbp-98h] BYREF
  char v41; // [rsp+71h] [rbp-97h] BYREF
  char v42; // [rsp+72h] [rbp-96h] BYREF
  char v43; // [rsp+73h] [rbp-95h] BYREF
  char v44; // [rsp+74h] [rbp-94h] BYREF
  char v45; // [rsp+75h] [rbp-93h] BYREF
  __int64 v46; // [rsp+78h] [rbp-90h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-88h] BYREF
  Microsoft::Diagnostics::HeartBeat *v48; // [rsp+88h] [rbp-80h] BYREF
  __int64 v49; // [rsp+90h] [rbp-78h] BYREF
  __int64 v50; // [rsp+98h] [rbp-70h] BYREF
  __int128 v51; // [rsp+A8h] [rbp-60h]
  __int64 v52; // [rsp+B8h] [rbp-50h]
  __int128 v53; // [rsp+C8h] [rbp-40h]
  LPCSTR psz[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v55; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v56; // [rsp+F0h] [rbp-18h]
  _BYTE v57[32]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE pData[32]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v59[16]; // [rsp+138h] [rbp+30h] BYREF
  char *v60; // [rsp+148h] [rbp+40h]
  __int64 v61; // [rsp+150h] [rbp+48h]
  char *v62; // [rsp+158h] [rbp+50h]
  __int64 v63; // [rsp+160h] [rbp+58h]
  __int64 v64; // [rsp+168h] [rbp+60h]
  __int64 v65; // [rsp+170h] [rbp+68h]
  __int64 v66; // [rsp+178h] [rbp+70h]
  __int64 v67; // [rsp+180h] [rbp+78h]
  __int64 *v68; // [rsp+188h] [rbp+80h]
  __int64 v69; // [rsp+190h] [rbp+88h]
  bool *v70; // [rsp+198h] [rbp+90h]
  __int64 v71; // [rsp+1A0h] [rbp+98h]
  Microsoft::Diagnostics::HeartBeat **v72; // [rsp+1A8h] [rbp+A0h]
  __int64 v73; // [rsp+1B0h] [rbp+A8h]
  char *v74; // [rsp+1B8h] [rbp+B0h]
  __int64 v75; // [rsp+1C0h] [rbp+B8h]
  _BYTE v76[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v77[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char *v78; // [rsp+1F8h] [rbp+F0h]
  __int64 v79; // [rsp+200h] [rbp+F8h]
  char *v80; // [rsp+208h] [rbp+100h]
  __int64 v81; // [rsp+210h] [rbp+108h]
  __int64 v82; // [rsp+218h] [rbp+110h]
  __int64 v83; // [rsp+220h] [rbp+118h]
  __int64 v84; // [rsp+228h] [rbp+120h]
  __int64 v85; // [rsp+230h] [rbp+128h]
  __int64 *v86; // [rsp+238h] [rbp+130h]
  __int64 v87; // [rsp+240h] [rbp+138h]
  bool *v88; // [rsp+248h] [rbp+140h]
  __int64 v89; // [rsp+250h] [rbp+148h]
  __int64 *v90; // [rsp+258h] [rbp+150h]
  __int64 v91; // [rsp+260h] [rbp+158h]

  v52 = -2LL;
  v46 = a4;
  v49 = a1;
  v48 = a8;
  SystemTimeAsFileTime = (_FILETIME)a9;
  v55 = 0LL;
  v56 = 15LL;
  LOBYTE(psz[0]) = 0;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x400001003uLL)
    || TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18037A098, 0, 0LL)
    && (*(_BYTE *)(a3 + 572) & 0x40) != 0 )
  {
    std::string::operator=((void **)psz, a2);
  }
  if ( a8 )
    Microsoft::Diagnostics::HeartBeat::IncreaseEventsPersistedCounter(a8);
  if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
  {
    v11 = (size_t)a2;
    if ( a2[3] >= 0x10 )
      v11 = *a2;
    v12 = a2[2];
    *(_QWORD *)&v51 = v11;
    *((_QWORD *)&v51 + 1) = v12;
    v53 = v51;
    Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(xmmword_1803812F0);
  }
  v13 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 8LL);
  v14 = std::wstring::wstring((__int64)v57, a6);
  v15 = (unsigned __int8)(*(_BYTE *)(a3 + 272) - 1) <= 1u;
  v16 = (*(_BYTE *)(a3 + 572) & 2) != 0;
  v17 = (char *)v13(a3, &v39);
  Persistence = Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a3, &v40);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a3, &v41);
  LOBYTE(v20) = *Persistence;
  LOBYTE(v21) = *Latency;
  v22 = (volatile __int64 *)v49;
  Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
    v49,
    (_DWORD)a2,
    v21,
    v20,
    *v17,
    v14,
    a7,
    (__int64)v48,
    *(_QWORD *)&SystemTimeAsFileTime,
    v16,
    v15);
  std::wstring::_Tidy_deallocate((__int64)v57);
  if ( v55 )
  {
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x400001003uLL)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, v23) )
    {
      v24 = (const CHAR *)psz;
      if ( v56 >= 0x10 )
        v24 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v24);
      v32 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a3, &v42);
      v60 = &v32;
      v61 = 1LL;
      v33 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a3, &v43);
      v62 = &v33;
      v63 = 1LL;
      v25 = v46;
      v64 = v46;
      v65 = 16LL;
      v66 = a5;
      v67 = 16LL;
      v49 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
      v68 = &v49;
      v69 = 8LL;
      v34 = (*(_BYTE *)(a3 + 572) & 0x40) != 0;
      v70 = &v34;
      v71 = 1LL;
      LODWORD(v48) = *(_DWORD *)(a3 + 560);
      v72 = &v48;
      v73 = 4LL;
      v35 = a7;
      v74 = &v35;
      v75 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D249D, v26, v27, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      v25 = v46;
    }
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18037A098, 0, 0LL) )
    {
      v28 = *(_BYTE *)(a3 + 572);
      if ( ((v28 & 0x40) != 0 || v28 < 0) && dword_18037A098 > 5u )
      {
        v29 = (const CHAR *)psz;
        if ( v56 >= 0x10 )
          v29 = psz[0];
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v77, v29);
        v36 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a3, &v44);
        v78 = &v36;
        v79 = 1LL;
        v37 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a3, &v45);
        v80 = &v37;
        v81 = 1LL;
        v82 = v25;
        v83 = 16LL;
        v84 = a5;
        v85 = 16LL;
        v50 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
        v86 = &v50;
        v87 = 8LL;
        v38 = (*(_BYTE *)(a3 + 572) & 0x40) != 0;
        v88 = &v38;
        v89 = 1LL;
        LODWORD(v46) = *(_DWORD *)(a3 + 560);
        v90 = &v46;
        v91 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_18037A098, &unk_1802D240F, v30, v31, 0xAu, (EVENT_DATA_DESCRIPTOR *)v76);
      }
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  _InterlockedExchange64(v22, *(_QWORD *)&SystemTimeAsFileTime);
  std::string::_Tidy_deallocate((__int64)psz);
}
