/*
 * XREFs of Pdcv2ActivationClientUnregister @ 0x1801EAE8C
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003EE0 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180088A54 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientU.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180095710 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 * Callees:
 *     TraceLoggingUnregister @ 0x180004C78 (TraceLoggingUnregister.c)
 *     McGenEventUnregister @ 0x180004E64 (McGenEventUnregister.c)
 *     PdcPortClose @ 0x1801EB25C (PdcPortClose.c)
 *     PdcAcquireRwLockExclusive2 @ 0x1801EBA30 (PdcAcquireRwLockExclusive2.c)
 *     PdcReleaseRwLockExclusive2 @ 0x1801EBB28 (PdcReleaseRwLockExclusive2.c)
 *     PdcRwLockUninitialize2 @ 0x1801EBBFC (PdcRwLockUninitialize2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER @ 0x1801EC7C4 (Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER.c)
 *     PdcCancelWatchdogAroundClientCall @ 0x1801EC820 (PdcCancelWatchdogAroundClientCall.c)
 *     PdcCreateWatchdogAroundClientCall @ 0x1801EC864 (PdcCreateWatchdogAroundClientCall.c)
 */

__int64 __fastcall Pdcv2ActivationClientUnregister(_QWORD *P)
{
  unsigned int v1; // edi
  __int64 v3; // rcx
  void **v4; // rsi
  void ***v5; // r8
  void **v6; // rax
  void **v7; // rcx
  _BYTE v9[56]; // [rsp+20h] [rbp-38h] BYREF
  char v10; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  if ( P && *(_DWORD *)P == 843138128 )
  {
    PdcCreateWatchdogAroundClientCall(v9);
    PdcAcquireRwLockExclusive2(P + 1, &v10);
    v3 = P[4];
    *((_BYTE *)P + 64) = 0;
    PdcPortClose(v3);
    v4 = (void **)(P + 9);
    while ( 1 )
    {
      v5 = (void ***)*v4;
      if ( *v4 == v4 )
        break;
      if ( v5[1] != v4 || (v6 = *v5, (*v5)[1] != v5) )
        __fastfail(3u);
      *v4 = v6;
      v6[1] = v4;
      v7 = v5[3];
      --*((_DWORD *)v7 + *((int *)v5 + 12) + 57);
      --*((_DWORD *)v7 + 56);
      *((_DWORD *)v5 + 4) = 0;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    }
    P[4] = 0LL;
    *(_DWORD *)P = 0;
    Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER(P, 0LL);
    PdcReleaseRwLockExclusive2(P + 1, &v10);
    PdcRwLockUninitialize2(P + 1);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( _InterlockedExchangeAdd(&g_RegistrationCount, 0xFFFFFFFF) == 1 )
    {
      TraceLoggingUnregister((TraceLoggingHProvider)&dword_18033E190);
      McGenEventUnregister(PDC_EVENT_PROVIDER_Context);
    }
  }
  else
  {
    Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER(0LL, 3221225711LL);
    v1 = -1073741585;
  }
  PdcCancelWatchdogAroundClientCall(v9);
  return v1;
}
