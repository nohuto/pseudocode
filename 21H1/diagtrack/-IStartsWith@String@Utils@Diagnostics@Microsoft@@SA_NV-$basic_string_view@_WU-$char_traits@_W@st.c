/*
 * XREFs of ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180114260
 * Callers:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004F560 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x180067BC0 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18014B44C (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801B97D0 (-GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$basic_string@_WU.c)
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801EC054 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$ch.c)
 *     _lambda_a8044026208cc5b9d391f02ed855583c_::operator() @ 0x1801F68CC (_lambda_a8044026208cc5b9d391f02ed855583c_--operator().c)
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180201030 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023C710 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023C800 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18025FDC0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::IStartsWith(__m128i *a1, __m128i *a2)
{
  unsigned __int64 v2; // rax
  __m128i v3; // xmm1
  __m128i v4; // xmm2
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  int v9; // eax
  int v10; // ebx

  v2 = a2->m128i_u64[1];
  if ( a1->m128i_i64[1] < v2 )
    return 0;
  v3 = *a2;
  a1->m128i_i64[1] = v2;
  v4 = *a1;
  v5 = a1->m128i_i64[0];
  v6 = _mm_srli_si128(v3, 8).m128i_u64[0];
  v7 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v8 = v7;
  if ( v6 < v7 )
    v8 = v6;
  v9 = _o__wcsnicmp(v5, v3.m128i_i64[0], v8);
  v10 = v7 - v6;
  if ( !v9 )
    v9 = v10;
  return v9 == 0;
}
