/*
 * XREFs of ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AEAB4
 * Callers:
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7E8C (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7FAC (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x18004E614 (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x180051F84 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ??$emplace_back@AEAPEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAAEAU?$pair@PEBXK@1@AEAPEBXAEAK@Z @ 0x1800AD464 (--$emplace_back@AEAPEBXAEAK@-$vector@U-$pair@PEBXK@std@@V-$allocator@U-$pair@PEBXK@std@@@2@@std@.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@_J@Z @ 0x1800AEA18 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@AEBV-$vector@U-$pair@PE.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
        Microsoft::Diagnostics::AgentTransport **a1,
        __int64 a2,
        __int64 *a3)
{
  _QWORD *FullyQualifiedName; // r12
  __int64 v5; // rbx
  _QWORD *v6; // r14
  _QWORD *v7; // rsi
  _QWORD *v8; // r13
  _QWORD *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int HashSeed; // eax
  const WCHAR *v13; // rax
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  unsigned int v16; // ebx
  const char *v17; // r9
  __int64 result; // rax
  __m128i v19; // [rsp+40h] [rbp-F8h] BYREF
  __m128i v20; // [rsp+50h] [rbp-E8h] BYREF
  int v21; // [rsp+60h] [rbp-D8h] BYREF
  int v22; // [rsp+64h] [rbp-D4h] BYREF
  __int64 v23; // [rsp+68h] [rbp-D0h]
  Microsoft::Diagnostics::AgentTransport **v24; // [rsp+70h] [rbp-C8h]
  __int64 v25; // [rsp+78h] [rbp-C0h]
  _BYTE v26[64]; // [rsp+80h] [rbp-B8h] BYREF
  void *pData[4]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v28[16]; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v25 = -2LL;
  v23 = a2;
  v24 = a1;
  try
  {
    FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a3);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a3 + 96LL))(*a3, v26);
    v5 = *a3 + 8;
    v6 = (_QWORD *)(*a3 + 192);
    v7 = (_QWORD *)(*a3 + 128);
    v19.m128i_i64[0] = (__int64)L"a";
    v19.m128i_i64[1] = 1LL;
    v20.m128i_i64[0] = v5;
    v20.m128i_i32[2] = 0;
    *(__m128i *)pData = v20;
    JsonBuilder::find<>(v5, &v20, (__int64)pData, (__int64)&v19);
    if ( !v20.m128i_i32[2] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        559LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0xD);
    v19.m128i_i64[0] = (__int64)L"ext";
    v19.m128i_i64[1] = 3LL;
    JsonBuilder::find<>(v5, pData, (__int64)&v20, (__int64)&v19);
    v19.m128i_i64[0] = (__int64)L"container";
    v19.m128i_i64[1] = 9LL;
    JsonBuilder::AddValue(v5, (unsigned int)&v20, 0, (unsigned int)pData, (__int64)&v19, 255, 0, 0LL);
    v8 = *(_QWORD **)(xmmword_1802D68D8 + 96);
    v9 = v8 + 1;
    v19.m128i_i64[0] = (__int64)L"localId";
    v19.m128i_i64[1] = 7LL;
    if ( v8[4] >= 8uLL )
      v9 = (_QWORD *)*v9;
    JsonBuilder::AddValue(v5, (unsigned int)pData, 0, (unsigned int)&v20, (__int64)&v19, 245, 2 * v8[3], (__int64)v9);
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    v19.m128i_i64[0] = (__int64)L"osVer";
    v19.m128i_i64[1] = 5LL;
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)v6 + v11) );
    JsonBuilder::AddValue(v5, (unsigned int)pData, 0, (unsigned int)&v20, (__int64)&v19, 245, 2 * v11, (__int64)v6);
    v21 = *(_DWORD *)(xmmword_1802D68D8 + 104);
    v19.m128i_i64[0] = (__int64)L"type";
    v19.m128i_i64[1] = 4LL;
    JsonBuilder::AddValue(v5, (unsigned int)pData, 0, (unsigned int)&v20, (__int64)&v19, 246, 4, (__int64)&v21);
    HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
                 (Microsoft::Diagnostics::AsimovSharedPartAState *)v8,
                 *(_QWORD *)(*a3 + 32));
    *(__m128i *)pData = v20;
    Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq((_BYTE *)*a3, (__int64)v8, (int)pData, HashSeed, 1);
    if ( v7[2] )
    {
      v20.m128i_i64[0] = (__int64)L"agent";
      v20.m128i_i64[1] = 5LL;
      v19.m128i_i64[0] = v5;
      v19.m128i_i32[2] = 0;
      *(__m128i *)pData = v19;
      v20 = *(__m128i *)JsonBuilder::find<>(v5, &v19, (__int64)pData, (__int64)&v20);
      if ( !_mm_cvtsi128_si32(_mm_srli_si128(v20, 8)) )
      {
        v20.m128i_i64[0] = (__int64)L"agent";
        v20.m128i_i64[1] = 5LL;
        v19.m128i_i64[0] = v5;
        v19.m128i_i32[2] = 0;
        *(__m128i *)pData = v19;
        JsonBuilder::AddValue(v5, (unsigned int)&v19, 0, (unsigned int)pData, (__int64)&v20, 255, 0, 0LL);
        v20 = v19;
      }
      if ( v7[3] >= 8uLL )
        v7 = (_QWORD *)*v7;
      v19.m128i_i64[0] = (__int64)L"iKey";
      v19.m128i_i64[1] = 4LL;
      do
        ++v10;
      while ( *((_WORD *)v7 + v10) );
      JsonBuilder::AddValue(v5, (unsigned int)pData, 0, (unsigned int)&v20, (__int64)&v19, 245, 2 * v10, (__int64)v7);
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8001) != 0 && (qword_1802D0108 & 0x8001) == qword_1802D0108 )
    {
      v13 = (const WCHAR *)std::wstring::c_str(FullyQualifiedName);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v13);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E221, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v21 = 64;
    v22 = 4 * *(_DWORD *)(v5 + 8);
    memset(pData, 0, 24);
    v20.m128i_i64[0] = (__int64)v26;
    std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const * &,unsigned long &>(pData, &v20, &v21);
    v20.m128i_i64[0] = *(_QWORD *)v5;
    std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const * &,unsigned long &>(pData, &v20, &v22);
    v16 = Microsoft::Diagnostics::Agent::SendAgentMessage(v24);
    if ( pData[0] )
      std::_Deallocate((char *)pData[0], ((char *)pData[2] - (char *)pData[0]) >> 4, 0x10uLL);
    result = v16;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x260,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v17);
  }
  return result;
}
