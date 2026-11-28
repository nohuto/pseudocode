/*
 * XREFs of UdpGetAllGlobalParameters @ 0x1C00B99D0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     InetCleanupAf @ 0x1C01BE91C (InetCleanupAf.c)
 */

__int64 __fastcall UdpGetAllGlobalParameters(__int64 a1)
{
  int v1; // eax
  unsigned __int16 v3; // si
  KIRQL v4; // bp
  KSPIN_LOCK v5; // rsi
  __int64 v6; // r8
  signed int MaximumProcessorCount; // eax
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r8
  int v11; // r9d
  __int64 v12; // rdx
  int v13; // r10d
  __int64 v14; // r11
  int v15; // ebx
  __int64 v16; // rbp
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
      return 2147483674LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225990LL;
  v3 = **(_WORD **)(a1 + 16);
  if ( v3 != 2 && v3 != 23 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C0209AF8);
  if ( !KeTestSpinLock(&qword_1C0209AF0) )
  {
    _InterlockedDecrement(dword_1C0209AF8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209AF0, &LockHandle);
    _InterlockedIncrement(dword_1C0209AF8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = UdpInetTransport[v3 + 59];
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v6
                                      + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C0209AF8);
  KeLowerIrql(v4);
  if ( !v5 )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 64) >= 0x30u )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    *(_DWORD *)(a1 + 64) = 48;
    v8 = *(_QWORD **)(a1 + 56);
    v9 = MaximumProcessorCount;
    memset(v8, 0, 0x30uLL);
    v10 = v9;
    if ( (int)v9 > 0 )
    {
      v11 = *((_DWORD *)v8 + 2);
      v12 = 0LL;
      v13 = *((_DWORD *)v8 + 3);
      v14 = v8[2];
      v15 = *((_DWORD *)v8 + 6);
      v16 = v8[4];
      v17 = v8[5];
      do
      {
        v18 = *(_QWORD *)(*(_QWORD *)(v5 + 128) + v12);
        v12 += 48LL;
        *v8 += v18;
        v11 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 40);
        *((_DWORD *)v8 + 2) = v11;
        v13 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 36);
        *((_DWORD *)v8 + 3) = v13;
        v14 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v12 - 32);
        v8[2] = v14;
        v15 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 24);
        *((_DWORD *)v8 + 6) = v15;
        v16 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v12 - 16);
        v8[4] = v16;
        v17 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v12 - 8);
        v8[5] = v17;
        --v10;
      }
      while ( v10 );
    }
  }
  v19 = *(_QWORD *)(v5 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v19
                                    + (unsigned int)(*(_DWORD *)(v19 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v19 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5);
  }
  return 0LL;
}
