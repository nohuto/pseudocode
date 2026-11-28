/*
 * XREFs of sub_14007F7B0 @ 0x14007F7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 */

RPC_STATUS __fastcall sub_14007F7B0(_RPC_ASYNC_STATE *a1, __int64 a2, int a3)
{
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp+8h] BYREF

  Binding = a1->UserInfo;
  if ( !a3 )
  {
    RpcAsyncCompleteCall(a1, 0LL);
    sub_140038BF0(a1);
  }
  return RpcBindingFree(&Binding);
}
