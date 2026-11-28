/*
 * XREFs of sub_14000A0D0 @ 0x14000A0D0
 * Callers:
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall sub_14000A0D0(__int64 a1)
{
  RPC_BINDING_HANDLE *v1; // rbx
  void *v2; // rcx
  RPC_STATUS result; // eax

  v1 = (RPC_BINDING_HANDLE *)(a1 + 560);
  v2 = *(void **)(a1 + 560);
  if ( v2 )
  {
    RpcBindingUnbind(v2);
    result = RpcBindingFree(v1);
    *v1 = 0LL;
  }
  return result;
}
