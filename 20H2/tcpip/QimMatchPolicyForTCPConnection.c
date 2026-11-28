/*
 * XREFs of QimMatchPolicyForTCPConnection @ 0x1C01428B0
 * Callers:
 *     InetInspectAccept @ 0x1C00F0538 (InetInspectAccept.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0142430 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0142454 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C01424D0 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C01425A4 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149E74 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B780 (EQoSPolicyFindExactMatch.c)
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
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // [rsp+28h] [rbp-71h] BYREF
  __int64 v14; // [rsp+30h] [rbp-69h] BYREF
  __int128 v15; // [rsp+38h] [rbp-61h] BYREF
  __int128 v16; // [rsp+48h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v18[10]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v19; // [rsp+E8h] [rbp+4Fh] BYREF

  NewIrql = 0;
  v14 = 0LL;
  v13 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v18, 0, 0x48uLL);
  v19 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( *(_DWORD *)(a1 + 660) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C0205548);
      KeLowerIrql(NewIrql);
      *(_DWORD *)(a1 + 660) = EQoSPolicyEpoch;
      return;
    }
    _InterlockedDecrement(&dword_1C0205548);
    QimCaptureSecurityInfoFromAleEndpoint(a1, &v14, &v13, &v19);
    QimInitializePolicyMatchingRequest((__int64)v18, a2, v19);
    HIWORD(v18[2]) = a5;
    LOWORD(v18[3]) = a6;
    v18[6] = v13;
    LOWORD(v18[0]) = 127;
    v18[7] = v14;
    WORD2(v18[2]) = a4;
    v18[4] = a2;
    v18[5] = a3;
    HIDWORD(v18[3]) = 6;
    EQoSPolicyFindExactMatch(v18, &v15);
    if ( *((_QWORD *)&v15 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 640), &LockHandle);
      while ( *(_DWORD *)(a1 + 648) )
        ;
      v11 = v16;
      v12 = *((_QWORD *)&v15 + 1);
      *(_DWORD *)(a1 + 660) = DWORD2(v16);
      if ( !QimAttachEQoSProfileToQimContext(a1 + 640, v12, v11) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        EQoSDereferenceQoSProfile(*((volatile signed __int32 **)&v15 + 1));
        EQoSDereferenceQoSFlow(v16);
        return;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(a1 + 660) = DWORD2(v16);
    }
    KeLowerIrql(NewIrql);
  }
}
