/*
 * XREFs of sub_140076B88 @ 0x140076B88
 * Callers:
 *     sub_1400289D8 @ 0x1400289D8 (sub_1400289D8.c)
 * Callees:
 *     sub_140028F10 @ 0x140028F10 (sub_140028F10.c)
 *     sub_1400767D0 @ 0x1400767D0 (sub_1400767D0.c)
 */

__int64 __fastcall sub_140076B88(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int Pointer; // ebx
  RPC_BINDING_HANDLE Binding; // [rsp+78h] [rbp+20h] BYREF

  Binding = 0LL;
  if ( (unsigned int)sub_140028F10(1) )
    return 0LL;
  result = sub_1400767D0(&Binding);
  if ( !(_DWORD)result )
  {
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400826A0, 0, 0LL, Binding, a1, *a2, a3).Pointer;
    RpcBindingUnbind(Binding);
    RpcBindingFree((RPC_BINDING_HANDLE *)Binding);
    return Pointer;
  }
  return result;
}
