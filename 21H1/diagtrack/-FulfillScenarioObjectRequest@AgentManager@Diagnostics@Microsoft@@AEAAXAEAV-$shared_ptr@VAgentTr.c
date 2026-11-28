/*
 * XREFs of ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801B9588
 * Callers:
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B8088 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002334 (--$Write@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1800161F0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x180089E20 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x18009F42C (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1801B9BE8 (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801D7770 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest(__int64 a1, __int64 *a2, __int64 a3)
{
  __m128i *v4; // r9
  __int16 v5; // bx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // eax
  _WORD v13[8]; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-A8h] BYREF
  __m128i v15; // [rsp+50h] [rbp-98h] BYREF
  void *lpMem; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+68h] [rbp-80h]
  _BYTE v18[32]; // [rsp+80h] [rbp-68h] BYREF
  _WORD *v19; // [rsp+A0h] [rbp-48h]
  int v20; // [rsp+A8h] [rbp-40h]
  int v21; // [rsp+ACh] [rbp-3Ch]
  __int64 *v22; // [rsp+B0h] [rbp-38h]
  int v23; // [rsp+B8h] [rbp-30h]
  int v24; // [rsp+BCh] [rbp-2Ch]
  __m128i *v25; // [rsp+C0h] [rbp-28h]
  int v26; // [rsp+C8h] [rbp-20h]
  int v27; // [rsp+CCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v4 = *(__m128i **)(*(_QWORD *)a3 + 24LL);
  if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - (_DWORD)v4 != 16 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x534,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    JUMPOUT(0x1801B97C8LL);
  }
  v15 = *v4;
  v5 = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral((__int64)v13, (unsigned int)_mm_cvtsi128_si32(v15));
  LOWORD(v14[0]) = v5;
  v6 = v15.m128i_i64[1];
  v14[1] = v15.m128i_i64[1];
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32784LL) )
  {
    v15.m128i_i64[0] = v6;
    v13[0] = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>>(
      v7,
      (int)&unk_180323746,
      v8,
      v9,
      (__int64)v13,
      (__int64)&v15);
  }
  Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash(xmmword_180380900, &lpMem, v14);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32784LL) )
  {
    v15.m128i_i64[0] = 4LL * v17;
    v14[0] = v6;
    v13[0] = v5;
    v25 = &v15;
    v26 = 8;
    v27 = 0;
    v22 = v14;
    v23 = 8;
    v24 = 0;
    v19 = v13;
    v20 = 2;
    v21 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_180323621,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  }
  v10 = *a2;
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v14,
    (__int64)lpMem,
    4LL * v17);
  LOBYTE(v11) = 11;
  v12 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v10, v11, v14);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x54E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v12);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
}
