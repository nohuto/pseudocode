/*
 * XREFs of sub_140076914 @ 0x140076914
 * Callers:
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 * Callees:
 *     sub_140028F10 @ 0x140028F10 (sub_140028F10.c)
 *     sub_1400767D0 @ 0x1400767D0 (sub_1400767D0.c)
 */

__int64 __fastcall sub_140076914(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  CLIENT_CALL_RETURN v7; // rax
  unsigned int Pointer; // ebx
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+38h] [rbp-30h]
  RPC_BINDING_HANDLE Binding[4]; // [rsp+48h] [rbp-20h] BYREF

  Binding[0] = 0LL;
  if ( (unsigned int)sub_140028F10(2) )
    return 0LL;
  result = sub_1400767D0(Binding);
  if ( !(_DWORD)result )
  {
    v10 = 0;
    v9 = a3;
    v7.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400826A0, 1u, 0LL, Binding[0], a1, a2, v9, v10).Pointer;
    Pointer = (unsigned int)v7.Pointer;
    Binding[1] = v7.Pointer;
    RpcBindingUnbind(Binding[0]);
    RpcBindingFree((RPC_BINDING_HANDLE *)Binding[0]);
    return Pointer;
  }
  return result;
}
