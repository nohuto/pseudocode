/*
 * XREFs of __tailMerge_rpcrt4_dll @ 0x180166193
 * Callers:
 *     __imp_load_RpcRevertToSelf @ 0x180166187 (__imp_load_RpcRevertToSelf.c)
 *     __imp_load_RpcImpersonateClient @ 0x180166212 (__imp_load_RpcImpersonateClient.c)
 *     __imp_load_I_RpcBindingInqLocalClientPID @ 0x180166224 (__imp_load_I_RpcBindingInqLocalClientPID.c)
 *     __imp_load_RpcServerUseProtseqW @ 0x18016679C (__imp_load_RpcServerUseProtseqW.c)
 *     __imp_load_RpcServerUnregisterIfEx @ 0x1801667AE (__imp_load_RpcServerUnregisterIfEx.c)
 *     __imp_load_RpcServerRegisterIf3 @ 0x1801667C0 (__imp_load_RpcServerRegisterIf3.c)
 *     __imp_load_RpcServerInqBindings @ 0x1801667D2 (__imp_load_RpcServerInqBindings.c)
 *     __imp_load_RpcEpRegisterW @ 0x1801667E4 (__imp_load_RpcEpRegisterW.c)
 *     __imp_load_RpcEpUnregister @ 0x1801667F6 (__imp_load_RpcEpUnregister.c)
 *     __imp_load_RpcServerInqCallAttributesW @ 0x1801668A5 (__imp_load_RpcServerInqCallAttributesW.c)
 *     __imp_load_RpcBindingVectorFree @ 0x1801668B7 (__imp_load_RpcBindingVectorFree.c)
 *     __imp_load_NdrServerCallAll @ 0x1801668C9 (__imp_load_NdrServerCallAll.c)
 *     __imp_load_NdrServerCall2 @ 0x1801668EC (__imp_load_NdrServerCall2.c)
 *     __imp_load_RpcBindingFree @ 0x18016690C (__imp_load_RpcBindingFree.c)
 *     __imp_load_RpcStringBindingComposeW @ 0x18016691E (__imp_load_RpcStringBindingComposeW.c)
 *     __imp_load_RpcBindingFromStringBindingW @ 0x180166930 (__imp_load_RpcBindingFromStringBindingW.c)
 *     __imp_load_RpcStringFreeW @ 0x180166942 (__imp_load_RpcStringFreeW.c)
 *     __imp_load_RpcExceptionFilter @ 0x180166954 (__imp_load_RpcExceptionFilter.c)
 *     __imp_load_NdrClientCall3 @ 0x180166966 (__imp_load_NdrClientCall3.c)
 *     __imp_load_UuidFromStringW @ 0x18016CEBE (__imp_load_UuidFromStringW.c)
 *     __imp_load_RpcBindingCreateW @ 0x18016CF6D (__imp_load_RpcBindingCreateW.c)
 *     __imp_load_RpcBindingBind @ 0x18016CF7F (__imp_load_RpcBindingBind.c)
 *     __imp_load_RpcBindingUnbind @ 0x18016CF91 (__imp_load_RpcBindingUnbind.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18014F100 (__delayLoadHelper2.c)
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
