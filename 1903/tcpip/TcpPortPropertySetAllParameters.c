/*
 * XREFs of TcpPortPropertySetAllParameters @ 0x1C0135764
 * Callers:
 *     TcpPortPropertyInitialize @ 0x1C00CEC3C (TcpPortPropertyInitialize.c)
 *     TcpSetAllPortPropertyParameters @ 0x1C0135C10 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C007FE18 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertySetAllParameters(_WORD *a1, _DWORD *a2, char a3)
{
  unsigned int v6; // ebx
  __int64 Entry; // rcx
  _DWORD *PoolWithTag; // rax
  __int64 *v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *a2 != -1 )
  {
    if ( *a2 == 2 )
      *a2 = 1;
    KeAcquireInStackQueuedSpinLock(&qword_1C020AD20, &LockHandle);
    while ( dword_1C020AD28 )
      ;
    Entry = TcpPortPropertyLocateEntry(a1, 1);
    if ( !Entry )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x72506354u);
      Entry = (__int64)PoolWithTag;
      if ( !PoolWithTag )
      {
        v6 = -1073741801;
LABEL_14:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_15;
      }
      PoolWithTag[4] = *(_DWORD *)a1;
      v9 = (__int64 *)qword_1C020BB08;
      if ( *(__int64 **)qword_1C020BB08 != &qword_1C020BB00 )
        __fastfail(3u);
      *(_QWORD *)Entry = &qword_1C020BB00;
      *(_QWORD *)(Entry + 8) = v9;
      *v9 = Entry;
      qword_1C020BB08 = Entry;
    }
    v6 = 0;
    *(_DWORD *)(Entry + 20) = *a2;
    goto LABEL_14;
  }
  v6 = 0;
LABEL_15:
  if ( !a3 && !*a2 )
    dword_1C0209EB8 |= 4u;
  return v6;
}
