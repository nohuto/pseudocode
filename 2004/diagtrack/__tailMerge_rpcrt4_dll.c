/*
 * XREFs of __tailMerge_rpcrt4_dll @ 0x18015F9AD
 * Callers:
 *     __imp_load_UuidCreate @ 0x18015F9A1 (__imp_load_UuidCreate.c)
 *     __imp_load_RpcRevertToSelf @ 0x18015FE5E (__imp_load_RpcRevertToSelf.c)
 *     __imp_load_RpcImpersonateClient @ 0x18015FE70 (__imp_load_RpcImpersonateClient.c)
 *     __imp_load_I_RpcBindingInqLocalClientPID @ 0x18015FE82 (__imp_load_I_RpcBindingInqLocalClientPID.c)
 *     __imp_load_RpcServerUseProtseqW @ 0x1801602C4 (__imp_load_RpcServerUseProtseqW.c)
 *     __imp_load_RpcServerUnregisterIfEx @ 0x1801602D6 (__imp_load_RpcServerUnregisterIfEx.c)
 *     __imp_load_RpcServerRegisterIf3 @ 0x1801602E8 (__imp_load_RpcServerRegisterIf3.c)
 *     __imp_load_RpcServerInqBindings @ 0x1801602FA (__imp_load_RpcServerInqBindings.c)
 *     __imp_load_RpcEpRegisterW @ 0x18016030C (__imp_load_RpcEpRegisterW.c)
 *     __imp_load_RpcEpUnregister @ 0x18016031E (__imp_load_RpcEpUnregister.c)
 *     __imp_load_RpcServerInqCallAttributesW @ 0x1801603CD (__imp_load_RpcServerInqCallAttributesW.c)
 *     __imp_load_RpcBindingVectorFree @ 0x1801603DF (__imp_load_RpcBindingVectorFree.c)
 *     __imp_load_NdrServerCallAll @ 0x1801603F1 (__imp_load_NdrServerCallAll.c)
 *     __imp_load_NdrServerCall2 @ 0x18016041C (__imp_load_NdrServerCall2.c)
 *     __imp_load_RpcBindingFree @ 0x18016043C (__imp_load_RpcBindingFree.c)
 *     __imp_load_RpcStringBindingComposeW @ 0x18016044E (__imp_load_RpcStringBindingComposeW.c)
 *     __imp_load_RpcBindingFromStringBindingW @ 0x180160460 (__imp_load_RpcBindingFromStringBindingW.c)
 *     __imp_load_RpcStringFreeW @ 0x180160472 (__imp_load_RpcStringFreeW.c)
 *     __imp_load_RpcExceptionFilter @ 0x180160484 (__imp_load_RpcExceptionFilter.c)
 *     __imp_load_NdrClientCall3 @ 0x180160496 (__imp_load_NdrClientCall3.c)
 *     __imp_load_UuidFromStringW @ 0x180166BAE (__imp_load_UuidFromStringW.c)
 *     __imp_load_RpcBindingCreateW @ 0x180166C5D (__imp_load_RpcBindingCreateW.c)
 *     __imp_load_RpcBindingBind @ 0x180166C6F (__imp_load_RpcBindingBind.c)
 *     __imp_load_RpcBindingUnbind @ 0x180166C81 (__imp_load_RpcBindingUnbind.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180147620 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_RPCRT4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
