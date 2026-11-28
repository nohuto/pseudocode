/*
 * XREFs of QimMatchPolicyForTCPConnection @ 0x1C016BA14
 * Callers:
 *     InetInspectAccept @ 0x1C0130288 (InetInspectAccept.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00CC1A0 (EQoSPolicyFindExactMatch.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00D6F00 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00D99E8 (QimInitializePolicyMatchingRequest.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C016B680 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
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
  _QWORD v16[10]; // [rsp+58h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+E8h] [rbp+4Fh] BYREF

  v14 = 0LL;
  v13 = 0LL;
  memset(v16, 0, 0x48uLL);
  memset(v15, 0, sizeof(v15));
  v18 = 0LL;
  if ( *(_DWORD *)(a1 + 660) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C0203508);
      KeLowerIrql(NewIrql);
      *(_DWORD *)(a1 + 660) = EQoSPolicyEpoch;
      return;
    }
    _InterlockedDecrement(&dword_1C0203508);
    QimCaptureSecurityInfoFromAleEndpoint(a1, &v14, &v13, &v18);
    QimInitializePolicyMatchingRequest((__int64)v16, a2, v18);
    HIWORD(v16[2]) = a5;
    LOWORD(v16[3]) = a6;
    v16[6] = v13;
    LOWORD(v16[0]) = 127;
    v16[7] = v14;
    WORD2(v16[2]) = a4;
    v16[4] = a2;
    v16[5] = a3;
    HIDWORD(v16[3]) = 6;
    EQoSPolicyFindExactMatch((char *)v16, (__int64)v15);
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
        EQoSDereferenceQoSFlow(v15[2]);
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
