/*
 * XREFs of Pdcv2ActivationClientDeactivate @ 0x1801EAB08
 * Callers:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800D34EC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     PdcPortSendMessageSynchronously @ 0x1801EB60C (PdcPortSendMessageSynchronously.c)
 *     PdcAcquireRwLockExclusive2 @ 0x1801EBA30 (PdcAcquireRwLockExclusive2.c)
 *     PdcReleaseRwLockExclusive2 @ 0x1801EBB28 (PdcReleaseRwLockExclusive2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE @ 0x1801EC510 (Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE.c)
 *     PdcCancelWatchdogAroundClientCall @ 0x1801EC820 (PdcCancelWatchdogAroundClientCall.c)
 *     PdcCreateWatchdogAroundClientCall @ 0x1801EC864 (PdcCreateWatchdogAroundClientCall.c)
 */

__int64 __fastcall Pdcv2ActivationClientDeactivate(int *P)
{
  int *v1; // rbp
  __int64 v2; // rsi
  int v4; // ebx
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  PVOID *v8; // rax
  _BYTE pv[48]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v10[40]; // [rsp+50h] [rbp-328h] BYREF
  int v11; // [rsp+78h] [rbp-300h]
  int v12; // [rsp+88h] [rbp-2F0h]
  __int64 v13; // [rsp+90h] [rbp-2E8h]
  char v14; // [rsp+380h] [rbp+8h] BYREF

  v1 = 0LL;
  v14 = 0;
  v2 = 0LL;
  if ( !P )
  {
    v4 = -1073741585;
    goto LABEL_3;
  }
  v1 = P;
  if ( P[4] != 1094927440 )
  {
    v4 = -1073741585;
LABEL_10:
    v1 = 0LL;
    goto LABEL_3;
  }
  v2 = *((_QWORD *)P + 3);
  if ( *(_DWORD *)v2 != 843138128 )
  {
    v1 = 0LL;
    v4 = -1073741585;
    v2 = 0LL;
    goto LABEL_3;
  }
  PdcCreateWatchdogAroundClientCall(pv);
  PdcAcquireRwLockExclusive2(v2 + 8, &v14);
  if ( !*(_DWORD *)(v2 + 4LL * P[12] + 228) )
  {
    v4 = -1073741823;
    goto LABEL_3;
  }
  memset_0(v10, 0, 0x320uLL);
  v13 = *((_QWORD *)P + 74);
  v11 = 13;
  v4 = PdcPortSendMessageSynchronously(*(_QWORD *)(v2 + 32), v10);
  if ( v4 < 0 )
  {
LABEL_3:
    if ( v4 >= 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  v4 = v12;
  if ( v12 >= 0 )
  {
    v6 = *((_QWORD *)P + 3);
    --*(_DWORD *)(v6 + 4LL * P[12] + 228);
    --*(_DWORD *)(v6 + 224);
    P[4] = 0;
    Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE(P, v2, 0LL);
    v7 = *(_QWORD **)P;
    if ( *(int **)(*(_QWORD *)P + 8LL) != P || (v8 = (PVOID *)*((_QWORD *)P + 1), *v8 != P) )
      __fastfail(3u);
    *v8 = v7;
    v7[1] = v8;
    P[4] = 0;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    goto LABEL_10;
  }
LABEL_4:
  Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE(v1, v2, (unsigned int)v4);
LABEL_5:
  if ( v14 )
    PdcReleaseRwLockExclusive2(v2 + 8, &v14);
  PdcCancelWatchdogAroundClientCall(pv);
  return (unsigned int)v4;
}
