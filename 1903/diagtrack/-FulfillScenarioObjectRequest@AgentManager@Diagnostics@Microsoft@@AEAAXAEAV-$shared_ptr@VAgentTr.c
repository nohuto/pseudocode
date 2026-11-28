/*
 * XREFs of ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1800C484C
 * Callers:
 *     _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800C3484 (_lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1800C503C (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800C8DEC (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E6F24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest(__int64 a1, __int64 *a2, __int64 a3)
{
  __m128i *v4; // r9
  const GUID *v5; // r8
  const GUID *v6; // r9
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  int v11; // eax
  const char *v12; // r9
  _WORD v13[8]; // [rsp+30h] [rbp-B8h] BYREF
  __m128i v14; // [rsp+40h] [rbp-A8h] BYREF
  __m128i v15; // [rsp+50h] [rbp-98h] BYREF
  void *lpMem; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+68h] [rbp-80h]
  __int64 v18; // [rsp+78h] [rbp-70h]
  _BYTE pData[32]; // [rsp+80h] [rbp-68h] BYREF
  _WORD *v20; // [rsp+A0h] [rbp-48h]
  int v21; // [rsp+A8h] [rbp-40h]
  int v22; // [rsp+ACh] [rbp-3Ch]
  __int8 *v23; // [rsp+B0h] [rbp-38h]
  int v24; // [rsp+B8h] [rbp-30h]
  int v25; // [rsp+BCh] [rbp-2Ch]
  __m128i *v26; // [rsp+C0h] [rbp-28h]
  int v27; // [rsp+C8h] [rbp-20h]
  int v28; // [rsp+CCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v18 = -2LL;
  try
  {
    v4 = *(__m128i **)(*(_QWORD *)a3 + 24LL);
    if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - (_DWORD)v4 != 16 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1276LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0xD);
    v14 = *v4;
    v15.m128i_i16[0] = *(_WORD *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral(
                                   v13,
                                   (unsigned int)_mm_cvtsi128_si32(v14));
    v15.m128i_i64[1] = v14.m128i_i64[1];
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    {
      v13[0] = (_WORD)v6;
      v20 = v13;
      v21 = 2;
      v22 = 0;
      v23 = &v15.m128i_i8[8];
      v24 = 8;
      v25 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6F59, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v14 = v15;
    Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash(
      *((_QWORD *)&xmmword_180381350 + 1),
      &lpMem,
      &v14);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    {
      v13[0] = v15.m128i_i16[0];
      v20 = v13;
      v21 = 2;
      v22 = 0;
      v23 = &v15.m128i_i8[8];
      v24 = 8;
      v25 = 0;
      v14.m128i_i64[0] = 4LL * v17;
      v26 = &v14;
      v27 = 8;
      v28 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6E95, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v9 = *a2;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v14.m128i_i64,
      (__int64)lpMem,
      4LL * v17);
    LOBYTE(v10) = 11;
    v11 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v9, v10, &v14);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1302LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v11);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x518,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      v12);
  }
}
