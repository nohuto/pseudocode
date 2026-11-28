/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1C0095A04
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1C00959A0 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C008C0FC (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     InetCleanupAf @ 0x1C00F4F20 (InetCleanupAf.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  int v4; // r13d
  __int64 MaximumProcessorCount; // r12
  PVOID *i; // rbx
  KIRQL v7; // si
  __int64 v8; // r14
  __int64 v9; // r8
  KIRQL v10; // r15
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // [rsp+40h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v23; // [rsp+60h] [rbp-29h] BYREF
  __int128 v24; // [rsp+78h] [rbp-11h] BYREF
  __int128 v25; // [rsp+88h] [rbp-1h]
  __int64 v26; // [rsp+98h] [rbp+Fh]

  v21 = 40;
  v26 = 0LL;
  v24 = 0LL;
  v4 = 0;
  v25 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ExAcquireFastMutex(&InterfaceListMutex);
  for ( i = (PVOID *)InterfaceList; i != &InterfaceList; i = (PVOID *)*i )
  {
    if ( RtlCompareMemory(i + 2, Source2, 8uLL) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)i + 56);
      goto LABEL_6;
    }
  }
  i = 0LL;
LABEL_6:
  ExReleaseFastMutex(&InterfaceListMutex);
  if ( !i )
    return 3221226021LL;
  memset(a2, 0, 0x40uLL);
  *a2 = *((_BYTE *)i + 212) != 0;
  a2[1] = *((_BYTE *)i + 213) != 0;
  a2[2] = ((_DWORD)i[27] & 0x80) != 0;
  a2[3] = BYTE1(*((_DWORD *)i + 54)) & 1;
  *((_DWORD *)a2 + 6) = *((_DWORD *)i + 37);
  *((_DWORD *)a2 + 7) = *((_DWORD *)i + 38);
  *((_DWORD *)a2 + 1) = *((_DWORD *)i + 36);
  v7 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C02067B8);
  if ( !KeTestSpinLock(&qword_1C02067B0) )
  {
    _InterlockedDecrement(dword_1C02067B8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02067B0, &LockHandle);
    _InterlockedIncrement(dword_1C02067B8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = qword_1C02068A8;
  if ( qword_1C02068A8 )
  {
    v9 = *(_QWORD *)(qword_1C02068A8 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C02067B8);
  KeLowerIrql(v7);
  v10 = KfRaiseIrql(2u);
  memset(&v23, 0, sizeof(v23));
  _InterlockedIncrement(dword_1C02067B8);
  if ( !KeTestSpinLock(&qword_1C02067B0) )
  {
    _InterlockedDecrement(dword_1C02067B8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02067B0, &v23);
    _InterlockedIncrement(dword_1C02067B8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v23);
  }
  v11 = qword_1C0206950;
  if ( qword_1C0206950 )
  {
    v12 = *(_QWORD *)(qword_1C0206950 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v12
                                      + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C02067B8);
  KeLowerIrql(v10);
  if ( (_DWORD)MaximumProcessorCount )
  {
    v13 = 0LL;
    v14 = MaximumProcessorCount;
    do
    {
      if ( v8 )
      {
        *((_QWORD *)a2 + 1) += *(_QWORD *)(*(_QWORD *)(v8 + 128) + v13 + 24);
        *((_QWORD *)a2 + 2) += *(_QWORD *)(*(_QWORD *)(v8 + 128) + v13 + 32);
      }
      if ( v11 )
      {
        *((_QWORD *)a2 + 1) += *(_QWORD *)(*(_QWORD *)(v11 + 128) + v13 + 24);
        *((_QWORD *)a2 + 2) += *(_QWORD *)(*(_QWORD *)(v11 + 128) + v13 + 32);
      }
      v13 += 192LL;
      --v14;
    }
    while ( v14 );
  }
  if ( v8 )
  {
    v15 = *(_QWORD *)(v8 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v15
                                      + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v15 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v8);
    }
  }
  if ( v11 )
  {
    v16 = *(_QWORD *)(v11 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v16
                                      + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      InetCleanupAf(v11);
    }
  }
  v17 = *((_DWORD *)i + 54);
  if ( (v17 & 1) != 0 && *((_BYTE *)i + 212) && (v17 & 0x80u) != 0 )
  {
    v19 = (__int64)i[4];
    v20 = (__int64)i[5];
    goto LABEL_47;
  }
  if ( (v17 & 2) != 0 && *((_BYTE *)i + 213) && (v17 & 0x100) != 0 )
  {
    v19 = (__int64)i[7];
    v20 = (__int64)i[8];
LABEL_47:
    v4 = InetQueryInterfacePropertyAf(v19, v20, 0, 7, 131613, (__int64)&v24, &v21);
    if ( v4 < 0 )
      goto LABEL_35;
  }
  *((_QWORD *)a2 + 4) = *((_QWORD *)&v24 + 1);
  *(_OWORD *)(a2 + 40) = v25;
  *((_QWORD *)a2 + 7) = v26;
LABEL_35:
  if ( !*((_DWORD *)i + 56) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)i + 56, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag(i, 0);
  return (unsigned int)v4;
}
