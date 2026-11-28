/*
 * XREFs of ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1800D6364
 * Callers:
 *     _lambda_97833699daff75f0dd48f911253ae5b7_::operator() @ 0x18001E910 (_lambda_97833699daff75f0dd48f911253ae5b7_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1800D6874 (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800DA1DC (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F1994 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest(__int64 a1, _QWORD *a2, __int64 a3)
{
  __m128i *v4; // r9
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rdx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // rcx
  int v11; // eax
  const char *v12; // r9
  _WORD v13[8]; // [rsp+30h] [rbp-C8h] BYREF
  __m128i v14; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v15; // [rsp+50h] [rbp-A8h] BYREF
  void *lpMem; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v17; // [rsp+68h] [rbp-90h]
  __int64 v18; // [rsp+78h] [rbp-80h]
  __int128 v19; // [rsp+80h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-68h] BYREF
  _WORD *v21; // [rsp+B0h] [rbp-48h]
  int v22; // [rsp+B8h] [rbp-40h]
  int v23; // [rsp+BCh] [rbp-3Ch]
  char *v24; // [rsp+C0h] [rbp-38h]
  int v25; // [rsp+C8h] [rbp-30h]
  int v26; // [rsp+CCh] [rbp-2Ch]
  __m128i *v27; // [rsp+D0h] [rbp-28h]
  int v28; // [rsp+D8h] [rbp-20h]
  int v29; // [rsp+DCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v18 = -2LL;
  try
  {
    v4 = *(__m128i **)(*(_QWORD *)a3 + 24LL);
    if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - (_DWORD)v4 != 16 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1250LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0xD);
    v14 = *v4;
    LOWORD(v15) = *(_WORD *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral(
                              v13,
                              (unsigned int)_mm_cvtsi128_si32(v14));
    *((_QWORD *)&v15 + 1) = v14.m128i_i64[1];
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    {
      v13[0] = (_WORD)v6;
      v21 = v13;
      v22 = 2;
      v23 = 0;
      v24 = (char *)&v15 + 8;
      v25 = 8;
      v26 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AF83E, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v19 = v15;
    Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash(xmmword_180345070, &lpMem, &v19);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    {
      v13[0] = v15;
      v21 = v13;
      v22 = 2;
      v23 = 0;
      v24 = (char *)&v15 + 8;
      v25 = 8;
      v26 = 0;
      v14.m128i_i64[0] = 4LL * v17;
      v27 = &v14;
      v28 = 8;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AF719, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v10 = 4LL * v17;
    v14.m128i_i64[0] = v10;
    v14.m128i_i64[1] = (__int64)lpMem;
    if ( !lpMem && v10 )
    {
      _o_terminate(v10);
      __debugbreak();
    }
    LOBYTE(v7) = 11;
    v11 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*a2, v7, &v14);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1276LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v11);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4FE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      v12);
  }
}
