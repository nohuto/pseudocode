/*
 * XREFs of QimMatchPolicyForTCPConnection @ 0x1C016D408
 * Callers:
 *     InetInspectAccept @ 0x1C0132538 (InetInspectAccept.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00B2680 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00B2704 (QimInitializePolicyMatchingRequest.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B2734 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2D48 (EQoSDereferenceQoSFlow.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00B2E94 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00D1940 (EQoSDereferenceQoSProfile.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall QimMatchPolicyForTCPConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int16 a6,
        KIRQL NewIrql)
{
  volatile signed __int32 *v11; // r8
  volatile signed __int32 *v12; // rdx
  __int64 v13; // [rsp+28h] [rbp-71h] BYREF
  __int64 v14; // [rsp+30h] [rbp-69h] BYREF
  volatile signed __int32 *v15[4]; // [rsp+38h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v17[10]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v18; // [rsp+E8h] [rbp+4Fh] BYREF

  v14 = 0LL;
  v13 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v17, 0, 0x48uLL);
  memset(v15, 0, sizeof(v15));
  v18 = 0LL;
  if ( *(_DWORD *)(a1 + 660) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C02073E8);
      KeLowerIrql(NewIrql);
      *(_DWORD *)(a1 + 660) = EQoSPolicyEpoch;
      return;
    }
    _InterlockedDecrement(&dword_1C02073E8);
    QimCaptureSecurityInfoFromAleEndpoint(a1, &v14, &v13, &v18);
    QimInitializePolicyMatchingRequest((__int64)v17, a2, v18);
    HIWORD(v17[2]) = a5;
    LOWORD(v17[3]) = a6;
    v17[6] = v13;
    LOWORD(v17[0]) = 127;
    v17[7] = v14;
    WORD2(v17[2]) = a4;
    v17[4] = a2;
    v17[5] = a3;
    HIDWORD(v17[3]) = 6;
    EQoSPolicyFindExactMatch((__int64)v17, (__int64)v15);
    if ( v15[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 640), &LockHandle);
      while ( *(_DWORD *)(a1 + 648) )
        ;
      v11 = v15[2];
      v12 = v15[1];
      *(_DWORD *)(a1 + 660) = v15[3];
      if ( !QimAttachEQoSProfileToQimContext(a1 + 640, (__int64)v12, (__int64)v11) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        EQoSDereferenceQoSProfile(v15[1]);
        EQoSDereferenceQoSFlow((__int64)v15[2]);
        return;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(a1 + 660) = v15[3];
    }
    KeLowerIrql(NewIrql);
  }
}
