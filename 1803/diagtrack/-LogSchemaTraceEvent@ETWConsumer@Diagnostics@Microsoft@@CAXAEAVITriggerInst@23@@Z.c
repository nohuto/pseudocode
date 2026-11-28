/*
 * XREFs of ?LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x18015A090
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180159BB4 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerIns.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180046494 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180195578 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180195748 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogSchemaTraceEvent(
        struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  const CHAR *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  __int128 v5; // [rsp+38h] [rbp-59h] BYREF
  void **v6; // [rsp+48h] [rbp-49h] BYREF
  void *lpMem[2]; // [rsp+50h] [rbp-41h] BYREF
  char v8; // [rsp+60h] [rbp-31h]
  __int128 v9; // [rsp+68h] [rbp-29h]
  int v10; // [rsp+78h] [rbp-19h]
  char v11; // [rsp+80h] [rbp-11h]
  __int64 v12; // [rsp+88h] [rbp-9h]
  LPCSTR psz[4]; // [rsp+90h] [rbp-1h] BYREF
  _BYTE v14[32]; // [rsp+B0h] [rbp+1Fh] BYREF
  _BYTE v15[16]; // [rsp+D0h] [rbp+3Fh] BYREF

  v12 = -2LL;
  *(_QWORD *)&v5 = "\r\n";
  *((_QWORD *)&v5 + 1) = 2LL;
  v6 = &JsonRenderer::`vftable';
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v8 = 0;
  v9 = v5;
  v10 = 2;
  v11 = 0;
  JsonInternal::PodVector<char>::GrowTo(lpMem, 2048LL);
  JsonRenderer::Render(&v6, &v5, (char *)a1 + 8);
  std::string::string((__int64)psz, (const void *)v5, *((size_t *)&v5 + 1));
  if ( (unsigned int)hProvider > 5
    && (qword_1802D0100 & 0x400200000LL) != 0
    && (qword_1802D0108 & 0x400200000LL) == qword_1802D0108 )
  {
    v2 = (const CHAR *)psz;
    if ( psz[3] >= (LPCSTR)0x10 )
      v2 = psz[0];
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235E39, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)v14);
  }
  std::string::_Tidy_deallocate((__int64)psz);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
}
