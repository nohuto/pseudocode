/*
 * XREFs of sub_140077E68 @ 0x140077E68
 * Callers:
 *     sub_140030384 @ 0x140030384 (sub_140030384.c)
 *     sub_140077B18 @ 0x140077B18 (sub_140077B18.c)
 *     sub_140077BA8 @ 0x140077BA8 (sub_140077BA8.c)
 *     sub_140077C8C @ 0x140077C8C (sub_140077C8C.c)
 *     sub_140077DC0 @ 0x140077DC0 (sub_140077DC0.c)
 *     sub_140078330 @ 0x140078330 (sub_140078330.c)
 * Callees:
 *     sub_140078064 @ 0x140078064 (sub_140078064.c)
 *     sub_140078400 @ 0x140078400 (sub_140078400.c)
 */

__int64 __fastcall sub_140077E68(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  RPC_STATUS v4; // eax
  unsigned int v5; // ebx

  v2 = qword_1400AA2C0;
  sub_140078400(qword_1400AA2C0);
  v4 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(v2 + 232), a2);
  v5 = I_RpcMapWin32Status(v4);
  sub_140078064(v2);
  return v5;
}
