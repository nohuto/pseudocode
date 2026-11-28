/*
 * XREFs of QimUpdateUDPEndpointOnPolicyChange @ 0x1C016D6E4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00B2680 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00B2704 (QimInitializePolicyMatchingRequest.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B2884 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2D48 (EQoSDereferenceQoSFlow.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00B2E94 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00D1940 (EQoSDereferenceQoSProfile.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C016D0E0 (QimClearEQoSProfileFromQimContext.c)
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
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // [rsp+28h] [rbp-71h] BYREF
  __int64 v17[4]; // [rsp+30h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v19[10]; // [rsp+68h] [rbp-31h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+4Fh] BYREF
  __int64 v21; // [rsp+100h] [rbp+67h] BYREF

  v16 = 0LL;
  v20 = 0LL;
  memset(v19, 0, 0x48uLL);
  memset(v17, 0, sizeof(v17));
  v21 = 0LL;
  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 640), &LockHandle);
  while ( *(_DWORD *)(a1 + 648) )
    ;
  if ( *(_DWORD *)(a1 + 660) == EQoSPolicyEpoch )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  QimCaptureSecurityInfoFromAleEndpoint(a1, &v16, &v20, &v21);
  QimInitializePolicyMatchingRequest((__int64)v19, a3, v21);
  v11 = *(_DWORD *)(a1 + 656);
  LOWORD(v19[0]) = 71;
  if ( (v11 & 0x40) == 0 )
  {
    WORD2(v19[2]) = a2;
    LOWORD(v19[0]) = 199;
  }
  HIWORD(v19[2]) = a6;
  v19[6] = v20;
  v19[7] = v16;
  HIDWORD(v19[3]) = 17;
  EQoSPolicyUDPPartialMatch((__int64)v19, 1, (__int64)v17);
  if ( (v17[0] & 3) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x10u);
    v12 = *(_DWORD *)(a1 + 656);
    if ( (v12 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFDF);
      goto LABEL_22;
    }
LABEL_10:
    if ( (v12 & 8) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFF7);
      v13 = *(_QWORD *)(a1 + 664);
      v9 = *(volatile signed __int32 **)(v13 + 8);
      v10 = *(_QWORD *)(v13 + 16);
      QimClearEQoSProfileFromQimContext(a1 + 640);
    }
    goto LABEL_22;
  }
  if ( (v17[0] & 2) == 0 )
  {
    v14 = *(_DWORD *)(a1 + 656);
    if ( (v14 & 8) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 664);
      v9 = *(volatile signed __int32 **)(v15 + 8);
      v10 = *(_QWORD *)(v15 + 16);
    }
    else if ( (v14 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFDF);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFEF);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 656), 8u);
    if ( !QimAttachEQoSProfileToQimContext(a1 + 640, v17[1], v17[2]) )
    {
      v9 = (volatile signed __int32 *)v17[1];
      v10 = v17[2];
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFF7);
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x10u);
    }
    goto LABEL_22;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x20u);
  v12 = *(_DWORD *)(a1 + 656);
  if ( (v12 & 0x10) == 0 )
    goto LABEL_10;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFEF);
LABEL_22:
  *(_DWORD *)(a1 + 660) = v17[3];
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    EQoSDereferenceQoSProfile(v9);
    if ( v10 )
      EQoSDereferenceQoSFlow(v10);
  }
}
