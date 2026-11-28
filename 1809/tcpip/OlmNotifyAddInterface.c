/*
 * XREFs of OlmNotifyAddInterface @ 0x1C00CED28
 * Callers:
 *     TcpNlClientAddInterface @ 0x1C00CED00 (TcpNlClientAddInterface.c)
 * Callees:
 *     OlmRssUpdateTimers @ 0x1C00CEFAC (OlmRssUpdateTimers.c)
 *     OlmActivateAfInterface @ 0x1C00CEFE0 (OlmActivateAfInterface.c)
 *     OlmSearchInterface @ 0x1C00CF3F8 (OlmSearchInterface.c)
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C00CF534 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C00CF67C (OlmUpdateTcpInterfaceParameters.c)
 *     OlmQuerySetRscCapabilities @ 0x1C00CF6B4 (OlmQuerySetRscCapabilities.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void __fastcall OlmNotifyAddInterface(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  KIRQL v9; // di
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8
  PVOID PoolWithTag; // rax
  __int64 v16; // rdi
  __int64 v17; // rax
  KIRQL v18; // bl
  KIRQL v19; // al
  __int64 *v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+70h] [rbp+18h] BYREF
  __int16 v23; // [rsp+74h] [rbp+1Ch]

  v6 = *(_QWORD *)(a3 + 16);
  v22 = -1;
  v23 = -1;
  if ( (int)OlmQueryNsiForTcpInterfaceParameters(v6, &v22) < 0 )
  {
    v22 = -1;
    v23 = -1;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  v9 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v10 = OlmSearchInterface(*(unsigned int *)(a3 + 8));
  v11 = v10;
  if ( v10 )
  {
    OlmActivateAfInterface(v10, a1, a3, a2, a4);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 224));
    *(_QWORD *)(a3 + 24) = v11;
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    OlmRssUpdateTimers();
    KeLowerIrql(v9);
    ExReleaseFastMutex(&InterfaceListMutex);
    v12 = *(unsigned __int16 *)(a1 + 24);
    v13 = 32LL;
    if ( (_WORD)v12 != 2 )
      v13 = 56LL;
    v14 = v11 + v13;
LABEL_7:
    (*(void (__fastcall **)(__int64, _QWORD, __int64))TcpRssControl)(v12, *(unsigned int *)(a3 + 8), v14);
    return;
  }
  KeReleaseSpinLock(&InterfaceListLock, v9);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF8uLL, 0x496D6C4Fu);
  v16 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xF8uLL);
    *(_DWORD *)(v16 + 224) = 1;
    *(_DWORD *)(v16 + 100) = *(_DWORD *)(a3 + 8);
    v17 = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v16 + 104) |= 1u;
    *(_QWORD *)(v16 + 16) = v17;
    KeInitializeSpinLock((PKSPIN_LOCK)(v16 + 24));
    OlmActivateAfInterface(v16, a1, a3, a2, a4);
    *(_QWORD *)(a3 + 24) = v16;
    OlmQuerySetRscCapabilities(v16, a1, a3, 0LL);
    v18 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    KeLowerIrql(v18);
    *(_DWORD *)(v16 + 80) = 13107202;
    *(_WORD *)(v16 + 84) = 0;
    OlmUpdateTcpInterfaceParameters(v16, &v22);
    v19 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    v20 = (__int64 *)qword_1C0206148;
    if ( *(__int64 **)qword_1C0206148 != &InterfaceList )
      __fastfail(3u);
    *(_QWORD *)v16 = &InterfaceList;
    *(_QWORD *)(v16 + 8) = v20;
    *v20 = v16;
    qword_1C0206148 = v16;
    KeReleaseSpinLock(&InterfaceListLock, v19);
    ExReleaseFastMutex(&InterfaceListMutex);
    v12 = *(unsigned __int16 *)(a1 + 24);
    v21 = 32LL;
    if ( (_WORD)v12 != 2 )
      v21 = 56LL;
    v14 = v16 + v21;
    goto LABEL_7;
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
