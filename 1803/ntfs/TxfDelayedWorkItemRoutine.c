/*
 * XREFs of TxfDelayedWorkItemRoutine @ 0x1C002A770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfDelayedRmWorkItem @ 0x1C0156940 (TxfDelayedRmWorkItem.c)
 */

void TxfDelayedWorkItemRoutine()
{
  unsigned int v0; // edi
  _BYTE *v1; // rax
  char *v2; // r8
  _QWORD *v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rdx
  volatile signed __int32 *v6; // rbx
  __int128 *v7; // rax
  __int128 *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rcx
  char *v12; // rcx
  int v13; // eax
  bool v14; // zf
  __int128 *v15; // [rsp+30h] [rbp-28h]
  __int128 v16; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  v1 = TxfData;
  ++*((_DWORD *)TxfData + 1);
  v1[8] = 0;
  do
  {
    v2 = (char *)TxfData;
    v3 = (_QWORD *)*((_QWORD *)TxfData + 7);
    if ( v3 == (_QWORD *)((char *)TxfData + 56) )
      break;
    v4 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) == v3 )
    {
      v5 = (_QWORD *)v3[1];
      if ( (_QWORD *)*v5 == v3 )
        continue;
    }
    __fastfail(3u);
    *v5 = v4;
    v6 = (volatile signed __int32 *)(v3 - 1118);
    *(_QWORD *)(v4 + 8) = v5;
    v3[1] = v3;
    *v3 = v3;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 72));
    v7 = (__int128 *)*((_QWORD *)v6 + 1120);
    if ( v7 )
    {
      v8 = &v16;
      v16 = *v7;
    }
    else
    {
      v8 = 0LL;
    }
    v15 = v8;
    v10 = IoSetActivityIdThread(v8);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v9, &WORKITEM_START, v15, v6, 9);
    TxfDelayedRmWorkItem((PVOID)v6);
    _InterlockedDecrement(v6 + 14);
    ++v0;
    if ( _InterlockedExchangeAdd(v6 + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((PVOID)v6);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v11, &WORKITEM_COMPLETE, v15, v6, 9);
    IoClearActivityIdThread(v10);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  }
  while ( v0 < 0xA );
  v12 = (char *)TxfData;
  v13 = *((_DWORD *)TxfData + 1) - 1;
  v14 = *((_BYTE *)TxfData + 8) == 0;
  *((_DWORD *)TxfData + 1) = v13;
  if ( v14 && !v13 && *((char **)v12 + 7) != v12 + 56 )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 24), DelayedWorkQueue);
    v12 = (char *)TxfData;
    *((_BYTE *)TxfData + 8) = 1;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v12 + 72));
  KeLeaveCriticalRegion();
}
