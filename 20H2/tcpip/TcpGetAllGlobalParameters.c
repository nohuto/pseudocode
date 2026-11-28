/*
 * XREFs of TcpGetAllGlobalParameters @ 0x1C009CBA0
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     InetCleanupAf @ 0x1C00F5750 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetAllGlobalParameters(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdi
  KIRQL v4; // bp
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 MaximumProcessorCount; // rsi
  __int64 CurrentIrql; // rdx
  _DWORD *v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
  int v13; // r9d
  int v14; // r10d
  int v15; // r11d
  int v16; // ebp
  __int64 v17; // r14
  int v18; // r15d
  __int64 v19; // r12
  int v20; // r13d
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // r8
  __int64 v30; // rcx
  bool v31; // zf
  int v32; // [rsp+20h] [rbp-78h]
  int v33; // [rsp+24h] [rbp-74h]
  int v34; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  int v36; // [rsp+A0h] [rbp+8h]
  int v37; // [rsp+A8h] [rbp+10h]
  int v38; // [rsp+B0h] [rbp+18h]
  int v39; // [rsp+B8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225990LL;
  v3 = **(unsigned __int16 **)(a1 + 16);
  if ( (_WORD)v3 != 2 && (_DWORD)v3 != 23 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C02087F8);
  if ( !KeTestSpinLock(&qword_1C02087F0) )
  {
    _InterlockedDecrement(dword_1C02087F8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02087F0, &LockHandle);
    _InterlockedIncrement(dword_1C02087F8);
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
  _InterlockedDecrement(dword_1C02087F8);
  KeLowerIrql(v4);
  if ( !v5 )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 48) >= 0x30u )
  {
    v30 = *(_QWORD *)(a1 + 40);
    v31 = byte_1C0203A60 == 0;
    *(_DWORD *)(a1 + 48) = 48;
    *(_OWORD *)v30 = *(_OWORD *)(v5 + 156);
    *(_OWORD *)(v30 + 16) = *(_OWORD *)(v5 + 172);
    *(_OWORD *)(v30 + 32) = *(_OWORD *)(v5 + 188);
    *(_BYTE *)(v30 + 5) = v31;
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
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    CurrentIrql = KeGetCurrentIrql();
    if ( !(_BYTE)CurrentIrql )
    {
      *(_DWORD *)(a1 + 64) = 104;
      v10 = *(_DWORD **)(a1 + 56);
      memset(v10, 0, 0x68uLL);
      v10[13] = TcpListenerCount;
      if ( (_DWORD)MaximumProcessorCount )
      {
        v11 = 0LL;
        v12 = TcpListenerCount;
        v13 = v10[1];
        v14 = v10[2];
        v15 = v10[3];
        v16 = v10[4];
        v17 = *((_QWORD *)v10 + 3);
        v18 = v10[5];
        v19 = *((_QWORD *)v10 + 4);
        v20 = v10[11];
        v36 = v10[10];
        v38 = v10[20];
        v37 = v10[12];
        v32 = v10[22];
        v39 = v10[21];
        v34 = v10[24];
        v33 = v10[23];
        do
        {
          v21 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128));
          v11 += 192LL;
          *v10 += v21;
          v13 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 188);
          v10[1] = v13;
          v14 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 184);
          v10[2] = v14;
          v15 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 180);
          v10[3] = v15;
          v16 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 176);
          v10[4] = v16;
          v17 += *(_QWORD *)(v11 + *(_QWORD *)(v5 + 128) - 152);
          *((_QWORD *)v10 + 3) = v17;
          v18 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 172);
          v10[5] = v18;
          v19 += *(_QWORD *)(v11 + *(_QWORD *)(v5 + 128) - 144);
          *((_QWORD *)v10 + 4) = v19;
          v20 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 132);
          v10[11] = v20;
          v22 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 136) + v36;
          v10[10] = v22;
          v36 = v22;
          v23 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 128) + v37;
          v10[12] = v23;
          v37 = v23;
          v12 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 124);
          v10[13] = v12;
          v24 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 96) + v38;
          v10[20] = v24;
          v38 = v24;
          v25 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 92) + v39;
          v10[21] = v25;
          v39 = v25;
          v26 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 88) + v32;
          v10[22] = v26;
          v32 = v26;
          v27 = *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 84) + v33;
          v10[23] = v27;
          v33 = v27;
          v34 += *(_DWORD *)(v11 + *(_QWORD *)(v5 + 128) - 80);
          v10[24] = v34;
          --MaximumProcessorCount;
        }
        while ( MaximumProcessorCount );
      }
      goto LABEL_20;
    }
    InetDereferenceAf(v5, CurrentIrql);
    return 3221225485LL;
  }
LABEL_20:
  v28 = *(_QWORD *)(v5 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v28
                                    + (unsigned int)(*(_DWORD *)(v28 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v28 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5);
  }
  return 0LL;
}
