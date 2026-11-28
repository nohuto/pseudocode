/*
 * XREFs of ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800532F4
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180013338 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800542C4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180052754 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180052D10 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180052D54 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x180054E08 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ?IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F6DE0 (-IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18020BDD0 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        volatile __int64 *a1,
        size_t *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __m128i *a6,
        char a7,
        Microsoft::Diagnostics::HeartBeat *a8,
        __int64 a9)
{
  size_t v11; // rcx
  size_t v12; // rax
  __m128i v13; // xmm1
  char v14; // r14
  char v15; // bl
  char *v16; // rsi
  __int64 v17; // r8
  const char *v18; // r9
  _BYTE *Persistence; // rdi
  __int64 v20; // r8
  const char *v21; // r9
  _BYTE *Latency; // rax
  int v23; // r9d
  int v24; // r8d
  volatile __int64 *v25; // rdi
  ULONGLONG v26; // r10
  const CHAR *v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // r14
  LPCGUID v33; // r8
  LPCGUID v34; // r9
  char v35; // al
  const CHAR *v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // r8
  const char *v40; // r9
  LPCGUID v41; // r8
  LPCGUID v42; // r9
  char v43; // [rsp+68h] [rbp-A0h] BYREF
  char v44; // [rsp+69h] [rbp-9Fh] BYREF
  bool v45; // [rsp+6Ah] [rbp-9Eh] BYREF
  char v46; // [rsp+6Bh] [rbp-9Dh] BYREF
  char v47; // [rsp+6Ch] [rbp-9Ch] BYREF
  char v48; // [rsp+6Dh] [rbp-9Bh] BYREF
  bool v49; // [rsp+6Eh] [rbp-9Ah] BYREF
  char v50; // [rsp+6Fh] [rbp-99h] BYREF
  char v51; // [rsp+70h] [rbp-98h] BYREF
  char v52; // [rsp+71h] [rbp-97h] BYREF
  char v53; // [rsp+72h] [rbp-96h] BYREF
  char v54; // [rsp+73h] [rbp-95h] BYREF
  char v55; // [rsp+74h] [rbp-94h] BYREF
  char v56; // [rsp+75h] [rbp-93h] BYREF
  __int64 v57; // [rsp+78h] [rbp-90h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-88h] BYREF
  volatile __int64 *v59; // [rsp+88h] [rbp-80h] BYREF
  __int64 v60; // [rsp+90h] [rbp-78h] BYREF
  __int64 v61; // [rsp+98h] [rbp-70h] BYREF
  __int128 v62; // [rsp+A8h] [rbp-60h]
  __int64 v63; // [rsp+B8h] [rbp-50h]
  __int128 v64; // [rsp+C8h] [rbp-40h]
  LPCSTR psz[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v67; // [rsp+F0h] [rbp-18h]
  char v68[16]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  char pData[32]; // [rsp+118h] [rbp+10h] BYREF
  char v71[16]; // [rsp+138h] [rbp+30h] BYREF
  char *v72; // [rsp+148h] [rbp+40h]
  __int64 v73; // [rsp+150h] [rbp+48h]
  char *v74; // [rsp+158h] [rbp+50h]
  __int64 v75; // [rsp+160h] [rbp+58h]
  __int64 v76; // [rsp+168h] [rbp+60h]
  __int64 v77; // [rsp+170h] [rbp+68h]
  __int64 v78; // [rsp+178h] [rbp+70h]
  __int64 v79; // [rsp+180h] [rbp+78h]
  __int64 *v80; // [rsp+188h] [rbp+80h]
  __int64 v81; // [rsp+190h] [rbp+88h]
  bool *v82; // [rsp+198h] [rbp+90h]
  __int64 v83; // [rsp+1A0h] [rbp+98h]
  volatile __int64 **v84; // [rsp+1A8h] [rbp+A0h]
  __int64 v85; // [rsp+1B0h] [rbp+A8h]
  char *v86; // [rsp+1B8h] [rbp+B0h]
  __int64 v87; // [rsp+1C0h] [rbp+B8h]
  char v88[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v89[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char *v90; // [rsp+1F8h] [rbp+F0h]
  __int64 v91; // [rsp+200h] [rbp+F8h]
  char *v92; // [rsp+208h] [rbp+100h]
  __int64 v93; // [rsp+210h] [rbp+108h]
  __int64 v94; // [rsp+218h] [rbp+110h]
  __int64 v95; // [rsp+220h] [rbp+118h]
  __int64 v96; // [rsp+228h] [rbp+120h]
  __int64 v97; // [rsp+230h] [rbp+128h]
  __int64 *v98; // [rsp+238h] [rbp+130h]
  __int64 v99; // [rsp+240h] [rbp+138h]
  bool *v100; // [rsp+248h] [rbp+140h]
  __int64 v101; // [rsp+250h] [rbp+148h]
  __int64 *v102; // [rsp+258h] [rbp+150h]
  __int64 v103; // [rsp+260h] [rbp+158h]

  v63 = -2LL;
  v57 = a4;
  v59 = a1;
  SystemTimeAsFileTime = (_FILETIME)a9;
  v66 = 0LL;
  v67 = 15LL;
  LOBYTE(psz[0]) = 0;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x400001003uLL)
    || TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18033E108, 0, 0LL)
    && (*(_BYTE *)(a3 + 380) & 0x40) != 0 )
  {
    std::string::operator=((void **)psz, a2);
  }
  if ( a8 )
    Microsoft::Diagnostics::HeartBeat::IncreaseEventsPersistedCounter(a8);
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
  {
    v11 = (size_t)a2;
    if ( a2[3] >= 0x10 )
      v11 = *a2;
    v12 = a2[2];
    *(_QWORD *)&v62 = v11;
    *((_QWORD *)&v62 + 1) = v12;
    v64 = v62;
    Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(xmmword_180345000);
  }
  v13 = *a6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v68 = 0;
  std::wstring::assign(v68, (const void *)v13.m128i_i64[0], _mm_srli_si128(v13, 8).m128i_u64[0]);
  v14 = (unsigned __int8)(*(_BYTE *)(a3 + 48) - 1) <= 1u;
  v15 = (*(_BYTE *)(a3 + 380) & 2) != 0;
  v16 = (char *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 8LL))(a3, &v50);
  Persistence = Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a3, &v51, v17, v18);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a3, &v52, v20, v21);
  LOBYTE(v23) = *Persistence;
  LOBYTE(v24) = *Latency;
  v25 = v59;
  Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
    (_DWORD)v59,
    (_DWORD)a2,
    v24,
    v23,
    *v16,
    (__int64)v68,
    a7,
    (__int64)a8,
    *(_QWORD *)&SystemTimeAsFileTime,
    v15,
    v14);
  std::wstring::_Tidy_deallocate((__int64)v68);
  if ( v66 )
  {
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x400001003uLL)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, v26) )
    {
      v27 = (const CHAR *)psz;
      if ( v67 >= 0x10 )
        v27 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v27);
      v43 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a3, &v53, v28, v29);
      v72 = &v43;
      v73 = 1LL;
      v44 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a3, &v54, v30, v31);
      v74 = &v44;
      v75 = 1LL;
      v32 = v57;
      v76 = v57;
      v77 = 16LL;
      v78 = a5;
      v79 = 16LL;
      v60 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
      v80 = &v60;
      v81 = 8LL;
      v45 = (*(_BYTE *)(a3 + 380) & 0x40) != 0;
      v82 = &v45;
      v83 = 1LL;
      LODWORD(v59) = *(_DWORD *)(a3 + 368);
      v84 = &v59;
      v85 = 4LL;
      v46 = a7;
      v86 = &v46;
      v87 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AAC2E, v33, v34, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      v32 = v57;
    }
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18033E108, 0, 0LL) )
    {
      v35 = *(_BYTE *)(a3 + 380);
      if ( ((v35 & 0x40) != 0 || v35 < 0) && dword_18033E108 > 5u )
      {
        v36 = (const CHAR *)psz;
        if ( v67 >= 0x10 )
          v36 = psz[0];
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v89, v36);
        v47 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a3, &v55, v37, v38);
        v90 = &v47;
        v91 = 1LL;
        v48 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a3, &v56, v39, v40);
        v92 = &v48;
        v93 = 1LL;
        v94 = v32;
        v95 = 16LL;
        v96 = a5;
        v97 = 16LL;
        v61 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
        v98 = &v61;
        v99 = 8LL;
        v49 = (*(_BYTE *)(a3 + 380) & 0x40) != 0;
        v100 = &v49;
        v101 = 1LL;
        LODWORD(v57) = *(_DWORD *)(a3 + 368);
        v102 = &v57;
        v103 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_18033E108, &unk_1802AABA0, v41, v42, 0xAu, (EVENT_DATA_DESCRIPTOR *)v88);
      }
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  _InterlockedExchange64(v25, *(_QWORD *)&SystemTimeAsFileTime);
  std::string::_Tidy_deallocate((__int64)psz);
}
