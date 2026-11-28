/*
 * XREFs of LwEnqueueEx @ 0x1C0159EAC
 * Callers:
 *     WfpQueueFwdPacket @ 0x1C0157E10 (WfpQueueFwdPacket.c)
 *     WfpQueueRcvPacket @ 0x1C01580AC (WfpQueueRcvPacket.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C019AE78 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C019C65C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     LwLockQueue @ 0x1C0159F6C (LwLockQueue.c)
 *     LwUnlockQueue @ 0x1C015A028 (LwUnlockQueue.c)
 */

__int64 __fastcall LwEnqueueEx(_QWORD **Context, _QWORD *a2, char a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rdx
  char v6; // si
  bool v7; // zf
  unsigned int v8; // ebx
  struct _KDPC *v9; // rcx

  v3 = a2;
  LOBYTE(a2) = a3;
  v6 = LwLockQueue(Context, a2);
  *Context[1] = v3;
  Context[11] = (_QWORD *)((char *)Context[11] + 1);
  v7 = *((_BYTE *)Context + 32) == 0;
  Context[1] = v3;
  v8 = *((_DWORD *)Context + 28);
  *((_DWORD *)Context + 28) = v8 + 1;
  if ( v7 )
  {
    Context[12] = (_QWORD *)((char *)Context[12] + 1);
    v7 = *((_DWORD *)Context + 14) == 2;
    v9 = (struct _KDPC *)Context[8];
    *((_BYTE *)Context + 32) = 1;
    if ( v7 )
      KeInsertQueueDpc(v9, 0LL, 0LL);
    else
      IoQueueWorkItem((PIO_WORKITEM)v9, LwIOWorker, DelayedWorkQueue, Context);
  }
  LOBYTE(v5) = v6;
  LwUnlockQueue(Context, v5);
  return v8;
}
