/*
 * XREFs of UdpGetAllGlobalParameters @ 0x1C008A7D0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 */

__int64 __fastcall UdpGetAllGlobalParameters(__int64 a1)
{
  int v2; // ecx
  unsigned __int16 v3; // si
  KIRQL v4; // bp
  __int64 v5; // rsi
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
  __int64 v16; // rcx
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 2147483674LL;
  }
  else if ( *(_DWORD *)(a1 + 24) < 2u )
  {
    return 3221225990LL;
  }
  else
  {
    v3 = **(_WORD **)(a1 + 16);
    if ( v3 == 23 || v3 == 2 )
    {
      v4 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01E8B58);
      if ( !KeTestSpinLock(&qword_1C01E8B50) )
      {
        _InterlockedDecrement(dword_1C01E8B58);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8B50, &LockHandle);
        _InterlockedIncrement(dword_1C01E8B58);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v5 = *((_QWORD *)&UdpInetTransport + v3 + 59);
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
      _InterlockedDecrement(dword_1C01E8B58);
      KeLowerIrql(v4);
      if ( v5 )
      {
        if ( *(_DWORD *)(a1 + 64) >= 0x20u )
        {
          MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
          *(_DWORD *)(a1 + 64) = 32;
          v8 = *(_QWORD **)(a1 + 56);
          v9 = MaximumProcessorCount;
          memset(v8, 0, 0x20uLL);
          v10 = v9;
          if ( (int)v9 > 0 )
          {
            v11 = *((_DWORD *)v8 + 2);
            v12 = 0LL;
            v13 = *((_DWORD *)v8 + 3);
            v14 = v8[2];
            v15 = *((_DWORD *)v8 + 6);
            do
            {
              *v8 += *(_QWORD *)(v12 + *(_QWORD *)(v5 + 128));
              v11 += *(_DWORD *)(v12 + *(_QWORD *)(v5 + 128) + 8);
              *((_DWORD *)v8 + 2) = v11;
              v13 += *(_DWORD *)(v12 + *(_QWORD *)(v5 + 128) + 12);
              *((_DWORD *)v8 + 3) = v13;
              v14 += *(_QWORD *)(v12 + *(_QWORD *)(v5 + 128) + 16);
              v8[2] = v14;
              v15 += *(_DWORD *)(v12 + *(_QWORD *)(v5 + 128) + 24);
              v12 += 32LL;
              *((_DWORD *)v8 + 6) = v15;
              --v10;
            }
            while ( v10 );
          }
        }
        v16 = *(_QWORD *)(v5 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v16
                                          + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v5);
        }
        return 0LL;
      }
      else
      {
        return 3221225659LL;
      }
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}
