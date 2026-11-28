/*
 * XREFs of sub_140080138 @ 0x140080138
 * Callers:
 *     sub_140080510 @ 0x140080510 (sub_140080510.c)
 * Callees:
 *     sub_14007FE7C @ 0x14007FE7C (sub_14007FE7C.c)
 */

__int64 __fastcall sub_140080138(__int64 a1, __int64 a2)
{
  int v4; // edi
  unsigned int Pointer; // ebx
  RPC_BINDING_HANDLE v6; // rsi
  RPC_BINDING_HANDLE Binding; // [rsp+80h] [rbp+18h] BYREF
  RPC_BINDING_HANDLE v9; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v9 = 0LL;
  while ( 1 )
  {
    LODWORD(Binding) = v4;
    Pointer = sub_14007FE7C(v4, &v9);
    v6 = v9;
    if ( v9 )
    {
      Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_140082730, 0, 0LL, v9, a1, a2).Pointer;
      Binding = v6;
      RpcBindingFree(&Binding);
      v9 = 0LL;
    }
    if ( Pointer != 1753 || v4 )
      break;
    v4 = 1;
  }
  return Pointer;
}
