/*
 * XREFs of ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1800BCBBC
 * Callers:
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4F9C (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E50C8 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x180052134 (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005579C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x180056194 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x1800BA770 (--$_Emplace_reallocate@PEBW4byte@gsl@@_J@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1800BAA34 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1800BC7F8 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V-$span@$$.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 *v4; // rdi
  char *v5; // rsi
  __int64 v6; // r13
  char *v7; // r15
  __int64 v8; // r12
  Microsoft::Diagnostics::AsimovSharedPartAState *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int HashSeed; // eax
  char *v13; // rdx
  __int64 v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rbx
  unsigned int v20; // ebx
  const char *v21; // r9
  __int64 result; // rax
  __m128i v23; // [rsp+40h] [rbp-148h] BYREF
  __m128i v24; // [rsp+50h] [rbp-138h] BYREF
  __m128i v25; // [rsp+60h] [rbp-128h] BYREF
  char *v26; // [rsp+70h] [rbp-118h] BYREF
  __int128 v27; // [rsp+78h] [rbp-110h]
  __int128 v28; // [rsp+88h] [rbp-100h] BYREF
  __int64 v29; // [rsp+98h] [rbp-F0h]
  Microsoft::Diagnostics::Agent *v30; // [rsp+A0h] [rbp-E8h]
  __int64 v31; // [rsp+A8h] [rbp-E0h]
  _BYTE v32[80]; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+100h] [rbp-88h] BYREF
  _DWORD *v34; // [rsp+120h] [rbp-68h]
  __int64 v35; // [rsp+128h] [rbp-60h]
  __int64 v36; // [rsp+130h] [rbp-58h]
  _DWORD v37[2]; // [rsp+138h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v31 = -2LL;
  try
  {
    v29 = a2;
    v30 = this;
    Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3, &v28);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a3 + 96LL))(a3, v32);
    v4 = (__int64 *)((char *)a3 + 8);
    v5 = (char *)a3 + 384;
    if ( *((_QWORD *)a3 + 51) >= 8uLL )
      v5 = (char *)*((_QWORD *)a3 + 48);
    v6 = *((_QWORD *)a3 + 50);
    v7 = (char *)a3 + 320;
    if ( *((_QWORD *)a3 + 43) >= 8uLL )
      v7 = (char *)*((_QWORD *)a3 + 40);
    v8 = *((_QWORD *)a3 + 42);
    v25.m128i_i64[0] = (__int64)L"a";
    v25.m128i_i64[1] = 1LL;
    v24.m128i_i64[0] = (__int64)a3 + 8;
    v24.m128i_i32[2] = 0;
    JsonBuilder::find<>((__int64)a3 + 8, &v23, (__int64)&v24, (__int64)&v25);
    if ( !v23.m128i_i32[2] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        648LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0xD);
    v24.m128i_i64[0] = (__int64)L"ext";
    v24.m128i_i64[1] = 3LL;
    JsonBuilder::find<>((__int64)a3 + 8, &v25, (__int64)&v23, (__int64)&v24);
    v23.m128i_i64[0] = (__int64)L"container";
    v23.m128i_i64[1] = 9LL;
    JsonBuilder::AddValue((_DWORD)a3 + 8, (unsigned int)&v24, 0, (unsigned int)&v25, (__int64)&v23, 255, 0, 0LL);
    v9 = (Microsoft::Diagnostics::AsimovSharedPartAState *)*((_QWORD *)xmmword_180381320 + 12);
    v10 = (__int64)v9 + 16;
    if ( *((_QWORD *)v9 + 5) >= 8uLL )
      v10 = *((_QWORD *)v9 + 2);
    v11 = *((_QWORD *)v9 + 4);
    v23.m128i_i64[0] = (__int64)L"localId";
    v23.m128i_i64[1] = 7LL;
    JsonBuilder::AddValue((_DWORD)a3 + 8, (unsigned int)&v25, 0, (unsigned int)&v24, (__int64)&v23, 245, 2 * v11, v10);
    v23.m128i_i64[0] = (__int64)L"osVer";
    v23.m128i_i64[1] = 5LL;
    JsonBuilder::AddValue(
      (_DWORD)a3 + 8,
      (unsigned int)&v25,
      0,
      (unsigned int)&v24,
      (__int64)&v23,
      245,
      2 * v6,
      (__int64)v5);
    v25.m128i_i32[0] = *((_DWORD *)xmmword_180381320 + 26);
    v23.m128i_i64[0] = (__int64)L"type";
    v23.m128i_i64[1] = 4LL;
    JsonBuilder::AddValue(
      (_DWORD)a3 + 8,
      (unsigned int)&v26,
      0,
      (unsigned int)&v24,
      (__int64)&v23,
      246,
      4,
      (__int64)&v25);
    HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(v9, *((_QWORD *)a3 + 32));
    v23 = v24;
    Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(a3, (__int64)v9, (int)&v23, HashSeed, 1);
    v24.m128i_i64[0] = (__int64)L"ag";
    v24.m128i_i64[1] = 2LL;
    v23.m128i_i64[0] = (__int64)a3 + 8;
    v23.m128i_i32[2] = 0;
    v24 = *(__m128i *)JsonBuilder::find<>((__int64)a3 + 8, &v26, (__int64)&v23, (__int64)&v24);
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(v24, 8)) )
    {
      v24.m128i_i64[0] = (__int64)L"ag";
      v24.m128i_i64[1] = 2LL;
      v23.m128i_i64[0] = (__int64)a3 + 8;
      v23.m128i_i32[2] = 0;
      JsonBuilder::AddValue((_DWORD)a3 + 8, (unsigned int)&v25, 0, (unsigned int)&v23, (__int64)&v24, 255, 0, 0LL);
      v24 = v25;
    }
    if ( v8 )
    {
      v23.m128i_i64[0] = (__int64)L"ikey";
      v23.m128i_i64[1] = 4LL;
      JsonBuilder::AddValue(
        (_DWORD)a3 + 8,
        (unsigned int)&v26,
        0,
        (unsigned int)&v24,
        (__int64)&v23,
        245,
        2 * v8,
        (__int64)v7);
    }
    v13 = (char *)a3 + 288;
    if ( *((_QWORD *)a3 + 39) >= 8uLL )
      v13 = (char *)*((_QWORD *)a3 + 36);
    v14 = *((_QWORD *)a3 + 38);
    if ( v14 )
    {
      v23.m128i_i64[0] = (__int64)L"usid";
      v23.m128i_i64[1] = 4LL;
      JsonBuilder::AddValue(
        (_DWORD)a3 + 8,
        (unsigned int)&v26,
        0,
        (unsigned int)&v24,
        (__int64)&v23,
        245,
        2 * v14,
        (__int64)v13);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8001uLL) )
    {
      v34 = v37;
      v35 = 2LL;
      v36 = v28;
      v37[0] = 2 * DWORD2(v28);
      v37[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D67E5, v15, v16, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v26 = 0LL;
    v27 = 0LL;
    *(_QWORD *)&v28 = 72LL;
    *((_QWORD *)&v28 + 1) = v32;
    std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(&v26, &v28);
    v17 = 4LL * *((unsigned int *)a3 + 4);
    v25.m128i_i64[0] = v17;
    v18 = *v4;
    v24.m128i_i64[0] = *v4;
    v19 = v27;
    if ( *((_QWORD *)&v27 + 1) == (_QWORD)v27 )
    {
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        &v26,
        (char *)v27,
        v24.m128i_i64,
        v25.m128i_i64);
    }
    else
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        (__int64 *)v27,
        v18,
        v17);
      *(_QWORD *)&v27 = v19 + 16;
    }
    v20 = Microsoft::Diagnostics::Agent::SendAgentMessage(v30, 4, (__int64)&v26, v29);
    if ( v26 )
      std::_Deallocate<16,0>(v26, (*((_QWORD *)&v27 + 1) - (_QWORD)v26) & 0xFFFFFFFFFFFFFFF0uLL);
    result = v20;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2BF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v21);
  }
  return result;
}
