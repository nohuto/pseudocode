/*
 * XREFs of sub_14007FA24 @ 0x14007FA24
 * Callers:
 *     sub_14007080C @ 0x14007080C (sub_14007080C.c)
 *     sub_14007F7F0 @ 0x14007F7F0 (sub_14007F7F0.c)
 *     sub_14007F84C @ 0x14007F84C (sub_14007F84C.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall sub_14007FA24(RPC_BINDING_HANDLE *Binding)
{
  RPC_STATUS result; // eax

  result = RpcBindingUnbind(*Binding);
  if ( !result )
  {
    result = RpcBindingFree(Binding);
    if ( !result )
      *Binding = 0LL;
  }
  return result;
}
