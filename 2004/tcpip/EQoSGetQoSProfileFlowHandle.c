/*
 * XREFs of EQoSGetQoSProfileFlowHandle @ 0x1C014A1C8
 * Callers:
 *     EQoSQueryPolicyQuotaHistory @ 0x1C0143B30 (EQoSQueryPolicyQuotaHistory.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014AB40 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C014AC54 (EQoSPolicyFindUrlMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C014AD34 (EQoSPolicyUDPPartialMatch.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSDeleteQoSFlow @ 0x1C01491D8 (EQoSDeleteQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C0149494 (EQoSReferenceQoSFlow.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0149738 (ExAllocateFromNPagedLookasideList.c)
 *     EQoSpCreateQoSFlow @ 0x1C014A768 (EQoSpCreateQoSFlow.c)
 *     EQoSpDereferenceFlowUnit @ 0x1C014A968 (EQoSpDereferenceFlowUnit.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C014A9B0 (EQoSpGetQoSFlowHandle.c)
 *     EQoSpLookupQoSProfileFlow @ 0x1C014A9DC (EQoSpLookupQoSProfileFlow.c)
 *     WPP_SF_Iq @ 0x1C014AA18 (WPP_SF_Iq.c)
 *     WPP_SF_IqD @ 0x1C014AA70 (WPP_SF_IqD.c)
 */

__int64 __fastcall EQoSGetQoSProfileFlowHandle(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r13
  __int64 QoSFlow; // rsi
  __int64 v8; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rbx
  __int64 QoSFlowHandle; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rax
  _QWORD *v16; // rcx
  int v17; // eax
  PDEVICE_OBJECT v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+50h]
  char v28; // [rsp+A8h] [rbp+58h]

  v28 = a4;
  LOBYTE(v27) = a3;
  v4 = a1 + 16;
  v26 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  QoSFlow = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v8 = a2 & -(__int64)(*(_BYTE *)(a1 + 40) != 0);
  v9 = EQoSpLookupQoSProfileFlow(a1, v8, 0LL);
  v10 = (_QWORD *)v9;
  if ( v9 && (*(_DWORD *)(v9 + 20) & 4) == 0 )
  {
    QoSFlowHandle = EQoSpGetQoSFlowHandle(v9);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
    QoSFlow = QoSFlowHandle;
LABEL_44:
    EQoSpDereferenceFlowUnit(v10);
    return QoSFlow;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  v12 = EQoSpLookupQoSProfileFlow(a1, v8, &v26);
  v10 = (_QWORD *)v12;
  if ( v12 )
  {
    v17 = *(_DWORD *)(v12 + 20);
    if ( (v17 & 4) == 0 )
    {
      QoSFlow = EQoSpGetQoSFlowHandle(v10);
LABEL_43:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_44;
    }
    *((_DWORD *)v10 + 5) = v17 & 0xFFFFFFFB;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, v13, v8, a1);
    }
LABEL_23:
    v10[4] = -1LL;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v27 = 0;
    do
    {
      QoSFlow = EQoSpCreateQoSFlow(v18, v8, a1, 0LL);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
      while ( *(_DWORD *)(v4 + 8) )
        ;
      v19 = *((_DWORD *)v10 + 5);
      if ( (v19 & 2) == 0 )
      {
        if ( QoSFlow )
        {
          v10[4] = QoSFlow;
          EQoSReferenceQoSFlow(QoSFlow);
        }
        else
        {
          v10[4] = 0LL;
        }
        goto LABEL_43;
      }
      *((_DWORD *)v10 + 5) = v19 & 0xFFFFFFFD;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( QoSFlow )
        EQoSDeleteQoSFlow();
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_IqD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v20,
          v21,
          v8,
          a1,
          v27,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      }
      ++v27;
    }
    while ( v27 < 2 );
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
      ;
    v22 = *((_DWORD *)v10 + 5);
    v10[4] = 0LL;
    *((_DWORD *)v10 + 5) = v22 & 0xFFFFFFF9 | 4;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    QoSFlow = -1LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, v23, v8, a1);
    }
    goto LABEL_44;
  }
  if ( v28 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return QoSFlow;
  }
  v10 = ExAllocateFromNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 2LL;
    v10[4] = 0LL;
    v15 = v26;
    v10[3] = v8;
    v16 = *(_QWORD **)(v15 + 8);
    if ( *v16 != v15 )
      __fastfail(3u);
    *v10 = v15;
    v10[1] = v16;
    *v16 = v10;
    *(_QWORD *)(v15 + 8) = v10;
    goto LABEL_23;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, v14, v8, a1);
  }
  return QoSFlow;
}
