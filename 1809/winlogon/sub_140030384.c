/*
 * XREFs of sub_140030384 @ 0x140030384
 * Callers:
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 * Callees:
 *     sub_14001B9F8 @ 0x14001B9F8 (sub_14001B9F8.c)
 *     sub_140038C44 @ 0x140038C44 (sub_140038C44.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140077E68 @ 0x140077E68 (sub_140077E68.c)
 *     sub_140078400 @ 0x140078400 (sub_140078400.c)
 */

__int64 sub_140030384()
{
  __int64 v1; // rcx
  RPC_STATUS v2; // eax
  RPC_STATUS v3; // eax
  unsigned int v4; // ebx

  if ( !byte_1400AA2BC )
    return 0LL;
  RtlEnterCriticalSection(&stru_1400AA080);
  byte_1400AA2BC = 0;
  if ( qword_1400AA2C0 )
  {
    if ( (unsigned int)sub_140038C44() && (v1 = qword_1400AA2C0, *(_BYTE *)(qword_1400AA2C0 + 316)) )
    {
      sub_140078400();
      v2 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(qword_1400AA2C0 + 232), 0x45Bu);
      I_RpcMapWin32Status(v2);
    }
    else
    {
      sub_140077E68(v1, 1115LL);
    }
    qword_1400AA2C0 = 0LL;
  }
  RtlLeaveCriticalSection(&stru_1400AA080);
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
  Timer = 0LL;
  v3 = sub_14001B9F8();
  v4 = I_RpcMapWin32Status(v3);
  RtlDeleteCriticalSection(&stru_1400AA080);
  memset(&stru_1400AA080, 0, sizeof(stru_1400AA080));
  return v4;
}
