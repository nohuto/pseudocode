/*
 * XREFs of EQoSGetQoSProfileFlowHandle @ 0x1C01417B8
 * Callers:
 *     EQoSQueryPolicyQuotaHistory @ 0x1C013B474 (EQoSQueryPolicyQuotaHistory.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01420C0 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C01421D0 (EQoSPolicyFindUrlMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C01422AC (EQoSPolicyUDPPartialMatch.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     EQoSDeleteQoSFlow @ 0x1C014093C (EQoSDeleteQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C0140BDC (EQoSReferenceQoSFlow.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0140E74 (ExAllocateFromNPagedLookasideList.c)
 *     EQoSpCreateQoSFlow @ 0x1C0141CF0 (EQoSpCreateQoSFlow.c)
 *     EQoSpDereferenceFlowUnit @ 0x1C0141EEC (EQoSpDereferenceFlowUnit.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C0141F30 (EQoSpGetQoSFlowHandle.c)
 *     EQoSpLookupQoSProfileFlow @ 0x1C0141F5C (EQoSpLookupQoSProfileFlow.c)
 *     WPP_SF_Iq @ 0x1C0141F98 (WPP_SF_Iq.c)
 *     WPP_SF_IqD @ 0x1C0141FF0 (WPP_SF_IqD.c)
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
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  _QWORD *v17; // rcx
  int v18; // eax
  PDEVICE_OBJECT v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v28; // [rsp+A0h] [rbp+50h]
  char v29; // [rsp+A8h] [rbp+58h]

  v29 = a4;
  LOBYTE(v28) = a3;
  v4 = a1 + 16;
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
  v12 = EQoSpLookupQoSProfileFlow(a1, v8, &v27);
  v10 = (_QWORD *)v12;
  if ( v12 )
  {
    v18 = *(_DWORD *)(v12 + 20);
    if ( (v18 & 4) == 0 )
    {
      QoSFlow = EQoSpGetQoSFlowHandle(v10);
LABEL_43:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_44;
    }
    *((_DWORD *)v10 + 5) = v18 & 0xFFFFFFFB;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, v13, v8, a1);
    }
LABEL_23:
    v10[4] = -1LL;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v28 = 0;
    do
    {
      QoSFlow = EQoSpCreateQoSFlow(v19, v8, a1, 0LL);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
      while ( *(_DWORD *)(v4 + 8) )
        ;
      v20 = *((_DWORD *)v10 + 5);
      if ( (v20 & 2) == 0 )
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
      *((_DWORD *)v10 + 5) = v20 & 0xFFFFFFFD;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( QoSFlow )
        EQoSDeleteQoSFlow();
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_IqD(*((_QWORD *)WPP_GLOBAL_Control + 3), v21, v22, v8, a1, v28);
      }
      ++v28;
    }
    while ( v28 < 2 );
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
      ;
    v23 = *((_DWORD *)v10 + 5);
    v10[4] = 0LL;
    *((_DWORD *)v10 + 5) = v23 & 0xFFFFFFF9 | 4;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    QoSFlow = -1LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, v24, v8, a1);
    }
    goto LABEL_44;
  }
  if ( v29 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return QoSFlow;
  }
  v14 = ExAllocateFromNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
  v10 = v14;
  if ( v14 )
  {
    memset(v14, 0, 0x28uLL);
    v16 = v27;
    *((_DWORD *)v10 + 4) = 2;
    v10[3] = v8;
    v17 = *(_QWORD **)(v16 + 8);
    if ( *v17 != v16 )
      __fastfail(3u);
    *v10 = v16;
    v10[1] = v17;
    *v17 = v10;
    *(_QWORD *)(v16 + 8) = v10;
    goto LABEL_23;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, v15, v8, a1);
  }
  return QoSFlow;
}
