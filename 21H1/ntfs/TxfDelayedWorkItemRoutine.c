/*
 * XREFs of TxfDelayedWorkItemRoutine @ 0x1C002FCD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6FC (TxfDeleteTxfRmcb.c)
 *     TxfDelayedRmWorkItem @ 0x1C019C668 (TxfDelayedRmWorkItem.c)
 */

void TxfDelayedWorkItemRoutine()
{
  unsigned int v0; // edi
  _BYTE *v1; // rax
  char *v2; // r8
  __int64 *v3; // rcx
  __int64 *v4; // rax
  __int64 **v5; // rdx
  __int64 *v6; // rbx
  __int64 v7; // rdx
  _OWORD *v8; // rax
  _BYTE *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rcx
  char *v13; // rcx
  int v14; // eax
  bool v15; // zf
  _BYTE v16[24]; // [rsp+30h] [rbp-28h] BYREF

  memset(v16, 0, sizeof(v16));
  v0 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  v1 = TxfData;
  ++*((_DWORD *)TxfData + 1);
  v1[8] = 0;
  do
  {
    v2 = (char *)TxfData;
    v3 = (__int64 *)*((_QWORD *)TxfData + 7);
    if ( v3 == (__int64 *)((char *)TxfData + 56) )
      break;
    v4 = (__int64 *)*v3;
    if ( *(__int64 **)(*v3 + 8) == v3 )
    {
      v5 = (__int64 **)v3[1];
      if ( *v5 == v3 )
        continue;
    }
    __fastfail(3u);
    *v5 = v4;
    v6 = v3 - 1118;
    v4[1] = (__int64)v5;
    v3[1] = (__int64)v3;
    *v3 = (__int64)v3;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 72));
    v8 = (_OWORD *)v6[1120];
    if ( v8 )
    {
      v9 = &v16[8];
      *(_OWORD *)&v16[8] = *v8;
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)v16 = v9;
    v11 = IoSetActivityIdThread(v9, v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_START, *(_QWORD *)v16, v6, 9);
    TxfDelayedRmWorkItem(v6);
    _InterlockedDecrement((volatile signed __int32 *)v6 + 14);
    ++v0;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(v6);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_COMPLETE, *(_QWORD *)v16, v6, 9);
    IoClearActivityIdThread(v11);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  }
  while ( v0 < 0xA );
  v13 = (char *)TxfData;
  v14 = *((_DWORD *)TxfData + 1) - 1;
  v15 = *((_BYTE *)TxfData + 8) == 0;
  *((_DWORD *)TxfData + 1) = v14;
  if ( v15 && !v14 && *((char **)v13 + 7) != v13 + 56 )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v13 + 24), DelayedWorkQueue);
    v13 = (char *)TxfData;
    *((_BYTE *)TxfData + 8) = 1;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v13 + 72));
  KeLeaveCriticalRegion();
}
