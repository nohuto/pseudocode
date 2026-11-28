/*
 * XREFs of ?WpRpcBindingVectorFree@details@wil@@YAXPEAU_RPC_BINDING_VECTOR@@@Z @ 0x1802383D8
 * Callers:
 *     ?RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x180237EF8 (-RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1802382C0 (-StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::WpRpcBindingVectorFree(RPC_BINDING_VECTOR *this, struct _RPC_BINDING_VECTOR *a2)
{
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  BindingVector = this;
  RpcBindingVectorFree(&BindingVector);
}
