/*
 * XREFs of OlmNotifyAddInterface @ 0x1C0101688
 * Callers:
 *     TcpNlClientAddInterface @ 0x1C0110CF0 (TcpNlClientAddInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     OlmActivateAfInterface @ 0x1C010081C (OlmActivateAfInterface.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0100D04 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C0102CB0 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmQuerySetRscCapabilities @ 0x1C0102F20 (OlmQuerySetRscCapabilities.c)
 *     OlmRssUpdateTimers @ 0x1C0103638 (OlmRssUpdateTimers.c)
 *     OlmSearchInterface @ 0x1C0103724 (OlmSearchInterface.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C0103FE0 (OlmUpdateTcpInterfaceParameters.c)
 *     _OlmReferenceInterface @ 0x1C0104B50 (_OlmReferenceInterface.c)
 *     TcpInitializeOffloadInterface @ 0x1C010B688 (TcpInitializeOffloadInterface.c)
 */

void __fastcall OlmNotifyAddInterface(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  KIRQL v9; // r14
  __int64 v10; // rax
  __int64 v11; // rdi
  PVOID PoolWithTag; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rax
  KIRQL v17; // bl
  KIRQL v18; // al
  __int64 *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+68h] [rbp+10h] BYREF
  __int16 v23; // [rsp+6Ch] [rbp+14h]

  v6 = *(_QWORD *)(a3 + 16);
  v22 = -1;
  v23 = -1;
  if ( (int)OlmQueryNsiForTcpInterfaceParameters(v6, &v22) < 0 )
  {
    v22 = -1;
    v23 = -1;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  if ( a2 )
    TcpInitializeOffloadInterface(a2);
  v9 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v10 = OlmSearchInterface(*(unsigned int *)(a3 + 8));
  v11 = v10;
  if ( v10 )
  {
    OlmActivateAfInterface(v10, a1, a3, (__int64)a2, a4);
    OlmReferenceInterface(v11, 3817LL);
    *(_QWORD *)(a3 + 24) = v11;
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    OlmRssUpdateTimers();
    OlmConnectionOffloadUpdateTimers();
    KeLowerIrql(v9);
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v9);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x2C8uLL, 0x496D6C4Fu);
    v11 = (__int64)PoolWithTag;
    if ( !PoolWithTag )
    {
      ExReleaseFastMutex(&InterfaceListMutex);
      return;
    }
    memset(PoolWithTag, 0, 0x2C8uLL);
    *(_DWORD *)(v11 + 320) = 1;
    *(_DWORD *)(v11 + 336) = 0;
    *(_DWORD *)(v11 + 164) = *(_DWORD *)(a3 + 8);
    v13 = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v11 + 168) |= 8u;
    *(_QWORD *)(v11 + 16) = v13;
    KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 24));
    v14 = v11 + 376;
    v15 = 7LL;
    do
    {
      *(_DWORD *)(v14 + 16) = 0;
      v16 = (_QWORD *)(v14 + 168);
      *(_QWORD *)(v14 + 8) = v14;
      *(_QWORD *)v14 = v14;
      *(_DWORD *)(v14 + 184) = 0;
      *(_QWORD *)(v14 + 176) = v14 + 168;
      v14 += 24LL;
      *v16 = v16;
      --v15;
    }
    while ( v15 );
    OlmActivateAfInterface(v11, a1, a3, (__int64)a2, a4);
    *(_QWORD *)(a3 + 24) = v11;
    *(_QWORD *)(v11 + 368) = 0LL;
    *(_QWORD *)(v11 + 360) = 0LL;
    OlmQuerySetRscCapabilities(v11, a1, a3, 0LL);
    v17 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    OlmConnectionOffloadUpdateTimers();
    KeLowerIrql(v17);
    *(_DWORD *)(v11 + 144) = 13107202;
    *(_WORD *)(v11 + 148) = 0;
    OlmUpdateTcpInterfaceParameters(v11, &v22);
    v18 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    v19 = (__int64 *)qword_1C01E9318;
    if ( *(PVOID **)qword_1C01E9318 != &InterfaceList )
      __fastfail(3u);
    *(_QWORD *)v11 = &InterfaceList;
    *(_QWORD *)(v11 + 8) = v19;
    *v19 = v11;
    qword_1C01E9318 = v11;
    KeReleaseSpinLock(&InterfaceListLock, v18);
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  v20 = *(unsigned __int16 *)(a1 + 24);
  v21 = 32LL;
  if ( (_WORD)v20 != 2 )
    v21 = 88LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64))TcpRssControl)(v20, *(unsigned int *)(a3 + 8), v11 + v21);
}
