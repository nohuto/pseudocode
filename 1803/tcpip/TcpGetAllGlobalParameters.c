/*
 * XREFs of TcpGetAllGlobalParameters @ 0x1C0088880
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     OlmDereferenceAfInfo @ 0x1C0101070 (OlmDereferenceAfInfo.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C0102BE0 (OlmQueryNicAndUpdateStatistics.c)
 *     OlmReferenceAfInfo @ 0x1C01032AC (OlmReferenceAfInfo.c)
 *     _OlmReferenceInterface @ 0x1C0104B50 (_OlmReferenceInterface.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetAllGlobalParameters(__int64 a1)
{
  int v2; // ecx
  _WORD *v3; // r14
  unsigned __int16 v4; // di
  KIRQL v5; // r15
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 MaximumProcessorCount; // rdi
  __int64 CurrentIrql; // rdx
  _DWORD *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // r9d
  int v15; // r10d
  int v16; // r11d
  int v17; // edi
  int v18; // r15d
  __int64 v19; // r12
  __int64 v20; // r13
  int v21; // r14d
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  __int16 v29; // r15
  PVOID *i; // rdi
  __int128 v31; // xmm1
  __int64 v32; // xmm0_8
  char *v33; // r14
  KIRQL v34; // r13
  __int64 v35; // r8
  __int64 result; // rax
  __int64 v37; // rcx
  bool v38; // zf
  int v39; // [rsp+20h] [rbp-49h]
  int v40; // [rsp+24h] [rbp-45h]
  int v41; // [rsp+28h] [rbp-41h]
  __int128 v42; // [rsp+30h] [rbp-39h] BYREF
  __int128 v43; // [rsp+40h] [rbp-29h]
  __int64 v44; // [rsp+50h] [rbp-19h]
  _WORD *v45; // [rsp+58h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-9h] BYREF
  char *v47; // [rsp+D0h] [rbp+67h]
  int v48; // [rsp+D8h] [rbp+6Fh]
  int v49; // [rsp+E0h] [rbp+77h]
  int v50; // [rsp+E8h] [rbp+7Fh]

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) < 2u )
      return 3221225990LL;
    v3 = *(_WORD **)(a1 + 16);
    v45 = v3;
    v4 = *v3;
    if ( *v3 != 23 && v4 != 2 )
      return 3221225485LL;
    v5 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01E9A98);
    if ( !KeTestSpinLock(&qword_1C01E9A90) )
    {
      _InterlockedDecrement(dword_1C01E9A98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E9A90, &LockHandle);
      _InterlockedIncrement(dword_1C01E9A98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v6 = *((_QWORD *)&TcpInetTransport + v4 + 59);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v7
                                        + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C01E9A98);
    KeLowerIrql(v5);
    if ( v6 )
    {
      if ( *(_DWORD *)(a1 + 48) >= 0x30u )
      {
        v37 = *(_QWORD *)(a1 + 40);
        v38 = byte_1C01E4B10 == 0;
        *(_DWORD *)(a1 + 48) = 48;
        *(_OWORD *)v37 = *(_OWORD *)(v6 + 156);
        *(_OWORD *)(v37 + 16) = *(_OWORD *)(v6 + 172);
        *(_OWORD *)(v37 + 32) = *(_OWORD *)(v6 + 188);
        *(_BYTE *)(v37 + 5) = v38;
      }
      if ( *(_DWORD *)(a1 + 80) >= 0x14u )
      {
        v8 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 80) = 20;
        *(_OWORD *)v8 = *(_OWORD *)(v6 + 136);
        *(_DWORD *)(v8 + 16) = *(_DWORD *)(v6 + 152);
      }
      if ( *(_DWORD *)(a1 + 64) >= 0x68u )
      {
        MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
        CurrentIrql = KeGetCurrentIrql();
        if ( (_BYTE)CurrentIrql )
        {
          InetDereferenceAf(v6, CurrentIrql);
          return 3221225485LL;
        }
        *(_DWORD *)(a1 + 64) = 104;
        v11 = *(_DWORD **)(a1 + 56);
        memset(v11, 0, 0x68uLL);
        v12 = MaximumProcessorCount;
        v11[13] = TcpListenerCount;
        v11[5] = TcpTimeWaitCollisions;
        if ( (int)MaximumProcessorCount > 0 )
        {
          v13 = 0LL;
          v14 = v11[13];
          v15 = v11[1];
          v16 = v11[2];
          v17 = v11[3];
          v18 = v11[4];
          v19 = *((_QWORD *)v11 + 3);
          v20 = *((_QWORD *)v11 + 4);
          v21 = v11[11];
          LODWORD(v47) = v11[10];
          v49 = v11[20];
          v48 = v11[12];
          v39 = v11[22];
          v50 = v11[21];
          v41 = v11[24];
          v40 = v11[23];
          do
          {
            v22 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13);
            v13 += 128LL;
            *v11 += v22;
            v15 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 124);
            v11[1] = v15;
            v16 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 120);
            v11[2] = v16;
            v17 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 116);
            v11[3] = v17;
            v18 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 112);
            v11[4] = v18;
            v19 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v13 - 104);
            *((_QWORD *)v11 + 3) = v19;
            v20 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v13 - 96);
            *((_QWORD *)v11 + 4) = v20;
            v21 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 84);
            v11[11] = v21;
            v23 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 88) + (_DWORD)v47;
            v11[10] = v23;
            LODWORD(v47) = v23;
            v24 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 80) + v48;
            v11[12] = v24;
            v48 = v24;
            v14 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 76);
            v11[13] = v14;
            v25 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 48) + v49;
            v11[20] = v25;
            v49 = v25;
            v26 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 44) + v50;
            v11[21] = v26;
            v50 = v26;
            v27 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 40) + v39;
            v11[22] = v27;
            v39 = v27;
            v28 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 36) + v40;
            v11[23] = v28;
            v40 = v28;
            v41 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v13 - 32);
            v11[24] = v41;
            --v12;
          }
          while ( v12 );
          v3 = v45;
        }
        v29 = *v3;
        i = 0LL;
        ExAcquireFastMutex(&InterfaceListMutex);
        if ( v29 == 2 )
        {
          v31 = xmmword_1C01EAA30;
          v42 = TcpV4Stats;
          v32 = qword_1C01EAA40;
        }
        else
        {
          v31 = xmmword_1C01EAA08;
          v42 = TcpV6Stats;
          v32 = qword_1C01EAA18;
        }
        v33 = v47;
        v44 = v32;
        v43 = v31;
        while ( 1 )
        {
          v34 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
          for ( i = (PVOID *)(i ? *i : InterfaceList); i != &InterfaceList; i = (PVOID *)*i )
          {
            if ( v29 == 2 && (*((_BYTE *)i + 308) & 5) == 5 )
            {
              OlmReferenceInterface(i, 3479LL);
              v33 = (char *)(i + 4);
              goto LABEL_31;
            }
            if ( v29 == 23 && (*((_BYTE *)i + 308) & 0xA) == 0xA )
            {
              OlmReferenceInterface(i, 3486LL);
              v33 = (char *)(i + 11);
LABEL_31:
              OlmReferenceAfInfo(v33);
              KeReleaseSpinLock(&InterfaceListLock, v34);
              goto LABEL_32;
            }
          }
          KeReleaseSpinLock(&InterfaceListLock, v34);
          i = 0LL;
LABEL_32:
          if ( !i )
            break;
          OlmQueryNicAndUpdateStatistics(v33, (unsigned int)(v29 != 2) - 67042809, &v42);
          OlmDereferenceAfInfo(v33);
          OlmDereferenceInterface(i);
        }
        ExReleaseFastMutex(&InterfaceListMutex);
        *((_QWORD *)v11 + 3) += v42;
        *((_QWORD *)v11 + 4) += *((_QWORD *)&v42 + 1);
        v11[11] += v44;
        v11[10] += DWORD2(v43);
        v11[12] += HIDWORD(v43);
      }
      v35 = *(_QWORD *)(v6 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v35
                                        + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v6);
      }
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
