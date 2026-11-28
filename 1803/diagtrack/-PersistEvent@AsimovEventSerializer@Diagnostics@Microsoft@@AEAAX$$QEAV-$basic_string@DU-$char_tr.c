/*
 * XREFs of ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180041DA4
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x180042234 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180043024 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180041274 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800417D8 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180041808 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180043AA4 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ?IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B4B4 (-IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@@Z @ 0x1801B09F0 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@DU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        volatile __int64 *a1,
        size_t *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        Microsoft::Diagnostics::HeartBeat *a8,
        __int64 a9)
{
  char *v12; // rsi
  __int64 v13; // r8
  const char *v14; // r9
  _BYTE *Persistence; // rdi
  __int64 v16; // r8
  const char *v17; // r9
  _BYTE *Latency; // rax
  int v19; // r9d
  int v20; // r8d
  __int64 v21; // r8
  const CHAR *v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // rsi
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  char v30; // cl
  const CHAR *v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  __int64 v34; // r8
  const char *v35; // r9
  LPCGUID v36; // r8
  LPCGUID v37; // r9
  char v39; // [rsp+58h] [rbp-B0h] BYREF
  char v40; // [rsp+59h] [rbp-AFh] BYREF
  bool v41; // [rsp+5Ah] [rbp-AEh] BYREF
  char v42; // [rsp+5Bh] [rbp-ADh] BYREF
  char v43; // [rsp+5Ch] [rbp-ACh] BYREF
  char v44; // [rsp+5Dh] [rbp-ABh] BYREF
  bool v45; // [rsp+5Eh] [rbp-AAh] BYREF
  char v46; // [rsp+5Fh] [rbp-A9h] BYREF
  char v47; // [rsp+60h] [rbp-A8h] BYREF
  char v48; // [rsp+61h] [rbp-A7h] BYREF
  char v49; // [rsp+62h] [rbp-A6h] BYREF
  char v50; // [rsp+63h] [rbp-A5h] BYREF
  char v51; // [rsp+64h] [rbp-A4h] BYREF
  char v52; // [rsp+65h] [rbp-A3h] BYREF
  __int64 v53; // [rsp+68h] [rbp-A0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-98h] BYREF
  __int64 v55; // [rsp+78h] [rbp-90h] BYREF
  __int64 v56; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v57[3]; // [rsp+88h] [rbp-80h] BYREF
  LPCSTR psz[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v59; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v60; // [rsp+B8h] [rbp-50h]
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v62[16]; // [rsp+E8h] [rbp-20h] BYREF
  char *v63; // [rsp+F8h] [rbp-10h]
  __int64 v64; // [rsp+100h] [rbp-8h]
  char *v65; // [rsp+108h] [rbp+0h]
  __int64 v66; // [rsp+110h] [rbp+8h]
  __int64 v67; // [rsp+118h] [rbp+10h]
  __int64 v68; // [rsp+120h] [rbp+18h]
  __int64 v69; // [rsp+128h] [rbp+20h]
  __int64 v70; // [rsp+130h] [rbp+28h]
  __int64 *v71; // [rsp+138h] [rbp+30h]
  __int64 v72; // [rsp+140h] [rbp+38h]
  bool *v73; // [rsp+148h] [rbp+40h]
  __int64 v74; // [rsp+150h] [rbp+48h]
  __int64 *v75; // [rsp+158h] [rbp+50h]
  __int64 v76; // [rsp+160h] [rbp+58h]
  char *v77; // [rsp+168h] [rbp+60h]
  __int64 v78; // [rsp+170h] [rbp+68h]
  _BYTE v79[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v80[16]; // [rsp+198h] [rbp+90h] BYREF
  char *v81; // [rsp+1A8h] [rbp+A0h]
  __int64 v82; // [rsp+1B0h] [rbp+A8h]
  char *v83; // [rsp+1B8h] [rbp+B0h]
  __int64 v84; // [rsp+1C0h] [rbp+B8h]
  __int64 v85; // [rsp+1C8h] [rbp+C0h]
  __int64 v86; // [rsp+1D0h] [rbp+C8h]
  __int64 v87; // [rsp+1D8h] [rbp+D0h]
  __int64 v88; // [rsp+1E0h] [rbp+D8h]
  _QWORD *v89; // [rsp+1E8h] [rbp+E0h]
  __int64 v90; // [rsp+1F0h] [rbp+E8h]
  bool *v91; // [rsp+1F8h] [rbp+F0h]
  __int64 v92; // [rsp+200h] [rbp+F8h]
  __int64 *v93; // [rsp+208h] [rbp+100h]
  __int64 v94; // [rsp+210h] [rbp+108h]

  v57[1] = -2LL;
  v53 = a4;
  v57[2] = a6;
  SystemTimeAsFileTime = (_FILETIME)a9;
  v59 = 0LL;
  v60 = 15LL;
  LOBYTE(psz[0]) = 0;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x400001003uLL)
    || dword_1802D00B0 && (*(_BYTE *)(a3 + 380) & 0x40) != 0 )
  {
    std::string::operator=((void **)psz, a2);
  }
  if ( a8 )
    Microsoft::Diagnostics::HeartBeat::IncreaseEventsPersistedCounter(a8);
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
    Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(*(&xmmword_1802D6898 + 1));
  v12 = (char *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 8LL))(a3, &v46);
  Persistence = Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a3, &v47, v13, v14);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a3, &v48, v16, v17);
  LOBYTE(v19) = *Persistence;
  LOBYTE(v20) = *Latency;
  Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
    (_DWORD)a1,
    (_DWORD)a2,
    v20,
    v19,
    *v12,
    a6,
    a7,
    (__int64)a8,
    *(_QWORD *)&SystemTimeAsFileTime);
  if ( v59 )
  {
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x400001003uLL)
      && (unsigned int)hProvider > 5
      && (v21 & qword_1802D0100) != 0
      && (v21 & qword_1802D0108) == qword_1802D0108 )
    {
      v22 = (const CHAR *)psz;
      if ( v60 >= 0x10 )
        v22 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v22);
      v39 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a3, &v49, v23, v24);
      v63 = &v39;
      v64 = 1LL;
      v40 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a3, &v50, v25, v26);
      v65 = &v40;
      v66 = 1LL;
      v27 = v53;
      v67 = v53;
      v68 = 16LL;
      v69 = a5;
      v70 = 16LL;
      v56 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3);
      v71 = &v56;
      v72 = 8LL;
      v41 = (*(_BYTE *)(a3 + 380) & 0x40) != 0;
      v73 = &v41;
      v74 = 1LL;
      LODWORD(v55) = *(_DWORD *)(a3 + 368);
      v75 = &v55;
      v76 = 4LL;
      v42 = a7;
      v77 = &v42;
      v78 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A364, v28, v29, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      v27 = v53;
    }
    if ( dword_1802D00B0 )
    {
      v30 = *(_BYTE *)(a3 + 380);
      if ( ((v30 & 0x40) != 0 || v30 < 0) && dword_1802D00B0 > 5u )
      {
        v31 = (const CHAR *)psz;
        if ( v60 >= 0x10 )
          v31 = psz[0];
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v80, v31);
        v43 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a3, &v51, v32, v33);
        v81 = &v43;
        v82 = 1LL;
        v44 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a3, &v52, v34, v35);
        v83 = &v44;
        v84 = 1LL;
        v85 = v27;
        v86 = 16LL;
        v87 = a5;
        v88 = 16LL;
        v57[0] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3);
        v89 = v57;
        v90 = 8LL;
        v45 = (*(_BYTE *)(a3 + 380) & 0x40) != 0;
        v91 = &v45;
        v92 = 1LL;
        LODWORD(v53) = *(_DWORD *)(a3 + 368);
        v93 = &v53;
        v94 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_1802D00B0, &unk_18022A2D4, v36, v37, 0xAu, (EVENT_DATA_DESCRIPTOR *)v79);
      }
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  _InterlockedExchange64(a1, *(_QWORD *)&SystemTimeAsFileTime);
  std::string::_Tidy_deallocate((__int64)psz);
  return std::wstring::_Tidy_deallocate(a6);
}
