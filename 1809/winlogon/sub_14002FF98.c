/*
 * XREFs of sub_14002FF98 @ 0x14002FF98
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 * Callees:
 *     sub_14001BAA0 @ 0x14001BAA0 (sub_14001BAA0.c)
 *     sub_14003001C @ 0x14003001C (sub_14003001C.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_14002FF98(void *a1)
{
  char v2; // di
  NTSTATUS v3; // ebx
  RPC_STATUS v4; // eax

  v2 = 0;
  v3 = RtlInitializeCriticalSection(&stru_1400AA080);
  if ( v3 >= 0 )
  {
    qword_1400AA2C0 = 0LL;
    v3 = sub_14003001C();
    if ( v3 < 0 || (v2 = 1, pSid1 = a1, v4 = sub_14001BAA0(), v3 = I_RpcMapWin32Status(v4), v3 < 0) )
    {
      RtlDeleteCriticalSection(&stru_1400AA080);
      memset(&stru_1400AA080, 0, sizeof(stru_1400AA080));
      if ( v2 )
        TpReleaseTimer(Timer);
    }
    else
    {
      byte_1400AA2BC = 1;
      return 0;
    }
  }
  return (unsigned int)v3;
}
