/*
 * XREFs of ??$scope_exit@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@wil@@YA?AV?$lambda_call@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@details@0@$$QEAV_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@Z @ 0x18013F908
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18013EF3C (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x1801CA5D4 (-ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802371E4 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802680A0 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>(__int64 a1)
{
  *(_BYTE *)(a1 + 1) = 1;
  return a1;
}
