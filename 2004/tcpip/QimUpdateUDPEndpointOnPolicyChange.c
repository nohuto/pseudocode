/*
 * XREFs of QimUpdateUDPEndpointOnPolicyChange @ 0x1C0141F50
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0035510 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C01417F4 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0141818 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0141894 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C014191C (QimClearEQoSProfileFromQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0141968 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149234 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C014AD34 (EQoSPolicyUDPPartialMatch.c)
 */

void __fastcall QimUpdateUDPEndpointOnPolicyChange(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6)
{
  volatile signed __int32 *v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // [rsp+28h] [rbp-71h] BYREF
  __int128 v18; // [rsp+30h] [rbp-69h] BYREF
  __int128 v19; // [rsp+40h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v21[10]; // [rsp+68h] [rbp-31h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+4Fh] BYREF
  __int64 v23; // [rsp+100h] [rbp+67h] BYREF

  v17 = 0LL;
  v22 = 0LL;
  memset(v21, 0, 0x48uLL);
  v23 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 640), &LockHandle);
  while ( *(_DWORD *)(a1 + 648) )
    ;
  if ( *(_DWORD *)(a1 + 660) == EQoSPolicyEpoch )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  QimCaptureSecurityInfoFromAleEndpoint(a1, &v17, &v22, &v23);
  QimInitializePolicyMatchingRequest((__int64)v21, a3, v23);
  v12 = *(_DWORD *)(a1 + 656);
  LOWORD(v21[0]) = 71;
  if ( (v12 & 0x40) == 0 )
  {
    WORD2(v21[2]) = a2;
    LOWORD(v21[0]) = 199;
  }
  HIWORD(v21[2]) = a6;
  LOBYTE(v11) = 1;
  v21[6] = v22;
  v21[7] = v17;
  HIDWORD(v21[3]) = 17;
  EQoSPolicyUDPPartialMatch(v21, v11, &v18);
  if ( (v18 & 3) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x10u);
    v13 = *(_DWORD *)(a1 + 656);
    if ( (v13 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFDF);
      goto LABEL_22;
    }
LABEL_10:
    if ( (v13 & 8) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFF7);
      v14 = *(_QWORD *)(a1 + 664);
      v9 = *(volatile signed __int32 **)(v14 + 8);
      v10 = *(_QWORD *)(v14 + 16);
      QimClearEQoSProfileFromQimContext(a1 + 640);
    }
    goto LABEL_22;
  }
  if ( (v18 & 2) == 0 )
  {
    v15 = *(_DWORD *)(a1 + 656);
    if ( (v15 & 8) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 664);
      v9 = *(volatile signed __int32 **)(v16 + 8);
      v10 = *(_QWORD *)(v16 + 16);
    }
    else if ( (v15 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFDF);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFEF);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 656), 8u);
    if ( !QimAttachEQoSProfileToQimContext(a1 + 640, *((__int64 *)&v18 + 1), v19) )
    {
      v9 = (volatile signed __int32 *)*((_QWORD *)&v18 + 1);
      v10 = v19;
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFF7);
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x10u);
    }
    goto LABEL_22;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x20u);
  v13 = *(_DWORD *)(a1 + 656);
  if ( (v13 & 0x10) == 0 )
    goto LABEL_10;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFEF);
LABEL_22:
  *(_DWORD *)(a1 + 660) = DWORD2(v19);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    EQoSDereferenceQoSProfile(v9);
    if ( v10 )
      EQoSDereferenceQoSFlow(v10);
  }
}
