/*
 * XREFs of sub_140078024 @ 0x140078024
 * Callers:
 *     sub_140077B18 @ 0x140077B18 (sub_140077B18.c)
 *     sub_140077BA8 @ 0x140077BA8 (sub_140077BA8.c)
 *     sub_140077EB8 @ 0x140077EB8 (sub_140077EB8.c)
 *     sub_140078330 @ 0x140078330 (sub_140078330.c)
 * Callees:
 *     sub_140078400 @ 0x140078400 (sub_140078400.c)
 */

int __fastcall sub_140078024(__int64 a1, int a2)
{
  RPC_STATUS v3; // ecx
  int result; // eax
  int Reply; // [rsp+38h] [rbp+10h] BYREF

  Reply = a2;
  sub_140078400(a1);
  v3 = RpcAsyncCompleteCall(*(PRPC_ASYNC_STATE *)(a1 + 232), &Reply);
  result = 0;
  if ( v3 )
    return I_RpcMapWin32Status(v3);
  return result;
}
