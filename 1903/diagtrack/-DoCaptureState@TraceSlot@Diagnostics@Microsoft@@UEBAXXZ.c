/*
 * XREFs of ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180190570
 * Callers:
 *     ?DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18019D920 (-DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801A1710 (-DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801A5370 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801A8BE0 (-DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18014F39C (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x180190DC8 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSlot::DoCaptureState(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  const GUID *v5; // r8
  const GUID *v6; // r8
  int v7; // ecx
  __int64 v8; // rax
  _QWORD *v9; // r12
  _QWORD *v10; // rbx
  __int64 v11; // r13
  const GUID *v12; // r8
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  char *v16; // rax
  const GUID *v17; // r8
  const GUID *v18; // r9
  char v19; // [rsp+30h] [rbp-168h] BYREF
  char v20; // [rsp+31h] [rbp-167h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-164h] BYREF
  __int64 v22; // [rsp+38h] [rbp-160h] BYREF
  __int64 v23; // [rsp+40h] [rbp-158h] BYREF
  __int128 v24; // [rsp+50h] [rbp-148h] BYREF
  __int64 v25; // [rsp+60h] [rbp-138h]
  _BYTE v26[32]; // [rsp+70h] [rbp-128h] BYREF
  int *v27; // [rsp+90h] [rbp-108h]
  __int64 v28; // [rsp+98h] [rbp-100h]
  __int64 v29; // [rsp+A0h] [rbp-F8h]
  int v30; // [rsp+A8h] [rbp-F0h] BYREF
  int v31; // [rsp+ACh] [rbp-ECh]
  char *v32; // [rsp+B0h] [rbp-E8h]
  __int64 v33; // [rsp+B8h] [rbp-E0h]
  __int64 *v34; // [rsp+C0h] [rbp-D8h]
  __int64 v35; // [rsp+C8h] [rbp-D0h]
  __int64 *v36; // [rsp+D0h] [rbp-C8h]
  __int64 v37; // [rsp+D8h] [rbp-C0h]
  __int128 *v38; // [rsp+E0h] [rbp-B8h]
  __int64 v39; // [rsp+E8h] [rbp-B0h]
  struct Microsoft::Diagnostics::ITraceProfileDef **p_pData; // [rsp+F0h] [rbp-A8h]
  __int64 v41; // [rsp+F8h] [rbp-A0h]
  unsigned int *v42; // [rsp+100h] [rbp-98h]
  __int64 v43; // [rsp+108h] [rbp-90h]
  char *v44; // [rsp+110h] [rbp-88h]
  __int64 v45; // [rsp+118h] [rbp-80h]
  char *v46; // [rsp+120h] [rbp-78h]
  _QWORD v47[5]; // [rsp+128h] [rbp-70h] BYREF
  struct Microsoft::Diagnostics::ITraceProfileDef *pData; // [rsp+150h] [rbp-48h] BYREF
  std::_Ref_count_base *v49; // [rsp+158h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v25 = -2LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE65A, v5, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
  {
    v7 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                  * *((unsigned __int8 *)this + 336)];
    v8 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
         + 2 * *((unsigned __int8 *)this + 336));
    v27 = &v30;
    v28 = 2LL;
    v29 = v8;
    v30 = 2 * v7;
    v31 = 0;
    v32 = (char *)this + 8;
    v33 = 16LL;
    v22 = *((_QWORD *)this + 3);
    v34 = &v22;
    v35 = 8LL;
    v23 = *((_QWORD *)this + 4);
    v36 = &v23;
    v37 = 8LL;
    *(_QWORD *)&v24 = *((_QWORD *)this + 5);
    v38 = &v24;
    v39 = 8LL;
    pData = (struct Microsoft::Diagnostics::ITraceProfileDef *)*((_QWORD *)this + 6);
    p_pData = &pData;
    v41 = 8LL;
    v21 = *((_DWORD *)this + 14);
    v42 = &v21;
    v43 = 4LL;
    v20 = *((_BYTE *)this + 60);
    v44 = &v20;
    v45 = 1LL;
    v19 = *((_BYTE *)this + 61);
    v46 = &v19;
    v47[0] = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE685, v6, a4, 0xCu, (EVENT_DATA_DESCRIPTOR *)v26);
  }
  v9 = (_QWORD *)*((_QWORD *)this + 17);
  v10 = (_QWORD *)*v9;
  try
  {
    while ( v10 != v9 )
    {
      v11 = v10[3];
      v21 = 0;
      v24 = *(_OWORD *)(v11 + 16);
      Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SelfDiagProfileDef>(
        *((Microsoft::Diagnostics::ScenarioObjectCache **)&xmmword_180381350 + 1),
        &pData,
        (unsigned __int16 *)&v24);
      if ( pData )
      {
        LODWORD(v22) = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(this, pData, &v21);
        if ( hProvider > 5u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
          {
            v13 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                           * *((unsigned __int8 *)this
                                                                                             + 336)];
            v14 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
                  + 2 * *((unsigned __int8 *)this + 336));
            v27 = &v30;
            v28 = 2LL;
            v29 = v14;
            v30 = 2 * v13;
            v31 = 0;
            v32 = (char *)(v11 + 36);
            v33 = 16LL;
            v34 = (__int64 *)(v11 + 24);
            v35 = 8LL;
            v36 = (__int64 *)v11;
            v37 = 1LL;
            v38 = (__int128 *)(v11 + 1);
            v39 = 1LL;
            p_pData = (struct Microsoft::Diagnostics::ITraceProfileDef **)(v11 + 8);
            v41 = 8LL;
            v19 = *(_BYTE *)(v11 + 6);
            v42 = (unsigned int *)&v19;
            v43 = 1LL;
            v15 = *((_QWORD *)pData + 6);
            v16 = (char *)pData + 32;
            if ( *((_QWORD *)pData + 7) >= 0x10uLL )
              v16 = *(char **)v16;
            v44 = (char *)v47;
            v45 = 2LL;
            v46 = v16;
            v47[0] = (unsigned int)v15;
            v47[1] = &v21;
            v47[2] = 4LL;
            v47[3] = &v22;
            v47[4] = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE757, v12, a4, 0xEu, (EVENT_DATA_DESCRIPTOR *)v26);
          }
        }
      }
      if ( v49 )
        std::_Ref_count_base::_Decref(v49);
      v10 = (_QWORD *)*v10;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5BC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)a4);
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE83F, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
}
