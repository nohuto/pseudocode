/*
 * XREFs of NotifyPostCompletion @ 0x140095D60
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004070 (-MemoryFree@@YAXPEAX@Z.c)
 */

RPC_STATUS __fastcall NotifyPostCompletion(_RPC_ASYNC_STATE *a1, __int64 a2, int a3)
{
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp+8h] BYREF

  Binding = a1->UserInfo;
  if ( !a3 )
  {
    RpcAsyncCompleteCall(a1, 0LL);
    MemoryFree(a1);
  }
  return RpcBindingFree(&Binding);
}
