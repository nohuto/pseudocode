/*
 * XREFs of TcpGetAllGlobalParameters @ 0x1C0085BE0
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     InetCleanupAf @ 0x1C01BEE5C (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetAllGlobalParameters(__int64 a1)
{
  int v1; // eax
  unsigned __int16 v3; // di
  KIRQL v4; // bp
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 MaximumProcessorCount; // rsi
  _DWORD *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // r10d
  int v14; // r11d
  int v15; // esi
  int v16; // ebp
  __int64 v17; // r14
  __int64 v18; // r15
  int v19; // r12d
  int v20; // r13d
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // r8
  __int64 v29; // rcx
  bool v30; // zf
  int v31; // [rsp+20h] [rbp-68h]
  int v32; // [rsp+24h] [rbp-64h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-60h] BYREF
  int v34; // [rsp+90h] [rbp+8h]
  int v35; // [rsp+98h] [rbp+10h]
  int v36; // [rsp+A0h] [rbp+18h]
  int v37; // [rsp+A8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225990LL;
  v3 = **(_WORD **)(a1 + 16);
  if ( v3 != 23 && v3 != 2 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C020A7F8);
  if ( !KeTestSpinLock(&qword_1C020A7F0) )
  {
    _InterlockedDecrement(dword_1C020A7F8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C020A7F0, &LockHandle);
    _InterlockedIncrement(dword_1C020A7F8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = *((_QWORD *)&TcpInetTransport + v3 + 59);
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
  _InterlockedDecrement(dword_1C020A7F8);
  KeLowerIrql(v4);
  if ( !v5 )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 48) >= 0x30u )
  {
    v29 = *(_QWORD *)(a1 + 40);
    v30 = byte_1C0205910 == 0;
    *(_DWORD *)(a1 + 48) = 48;
    *(_OWORD *)v29 = *(_OWORD *)(v5 + 156);
    *(_OWORD *)(v29 + 16) = *(_OWORD *)(v5 + 172);
    *(_OWORD *)(v29 + 32) = *(_OWORD *)(v5 + 188);
    *(_BYTE *)(v29 + 5) = v30;
  }
  if ( *(_DWORD *)(a1 + 80) >= 0x14u )
  {
    v7 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 80) = 20;
    *(_OWORD *)v7 = *(_OWORD *)(v5 + 136);
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(v5 + 152);
  }
  if ( *(_DWORD *)(a1 + 64) >= 0x68u )
  {
    MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( !KeGetCurrentIrql() )
    {
      *(_DWORD *)(a1 + 64) = 104;
      v9 = *(_DWORD **)(a1 + 56);
      memset(v9, 0, 0x68uLL);
      v10 = MaximumProcessorCount;
      v9[13] = TcpListenerCount;
      v9[5] = TcpTimeWaitCollisions;
      if ( (int)MaximumProcessorCount > 0 )
      {
        v11 = 0LL;
        v12 = v9[13];
        v13 = v9[1];
        v14 = v9[2];
        v15 = v9[3];
        v16 = v9[4];
        v17 = *((_QWORD *)v9 + 3);
        v18 = *((_QWORD *)v9 + 4);
        v19 = v9[11];
        v20 = v9[10];
        v34 = v9[12];
        v35 = v9[20];
        v36 = v9[21];
        v37 = v9[22];
        v31 = v9[23];
        v32 = v9[24];
        do
        {
          v21 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128));
          v11 += 128LL;
          *v9 += v21;
          v13 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 124);
          v9[1] = v13;
          v14 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 120);
          v9[2] = v14;
          v15 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 116);
          v9[3] = v15;
          v16 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 112);
          v9[4] = v16;
          v17 += *(_QWORD *)(v11 + *(_QWORD *)(v5 + 128) - 104);
          *((_QWORD *)v9 + 3) = v17;
          v18 += *(_QWORD *)(v11 + *(_QWORD *)(v5 + 128) - 96);
          *((_QWORD *)v9 + 4) = v18;
          v19 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 84);
          v9[11] = v19;
          v20 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 88);
          v9[10] = v20;
          v22 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 80) + v34;
          v9[12] = v22;
          v34 = v22;
          v12 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 76);
          v9[13] = v12;
          v23 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 48) + v35;
          v9[20] = v23;
          v35 = v23;
          v24 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 44) + v36;
          v9[21] = v24;
          v36 = v24;
          v25 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 40) + v37;
          v9[22] = v25;
          v37 = v25;
          v26 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 36) + v31;
          v9[23] = v26;
          v31 = v26;
          v32 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 32);
          v9[24] = v32;
          --v10;
        }
        while ( v10 );
      }
      goto LABEL_19;
    }
    InetDereferenceAf(v5);
    return 3221225485LL;
  }
LABEL_19:
  v27 = *(_QWORD *)(v5 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v27
                                    + (unsigned int)(*(_DWORD *)(v27 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v27 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5);
  }
  return 0LL;
}
