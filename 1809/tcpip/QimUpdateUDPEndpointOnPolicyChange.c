/*
 * XREFs of QimUpdateUDPEndpointOnPolicyChange @ 0x1C016BCE4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     EQoSPolicyUDPPartialMatch @ 0x1C00CC2C0 (EQoSPolicyUDPPartialMatch.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00D6F00 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00D99E8 (QimInitializePolicyMatchingRequest.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C016B680 (QimAttachEQoSProfileToQimContext.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C016B6FC (QimClearEQoSProfileFromQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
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
  __int64 v16; // [rsp+28h] [rbp-81h] BYREF
  __int64 v17[5]; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v18[10]; // [rsp+58h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v20; // [rsp+F8h] [rbp+4Fh] BYREF
  __int64 v21; // [rsp+110h] [rbp+67h] BYREF

  v16 = 0LL;
  v20 = 0LL;
  memset(v18, 0, 0x48uLL);
  memset(v17, 0, 0x20uLL);
  v9 = 0LL;
  v21 = 0LL;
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
  QimInitializePolicyMatchingRequest((__int64)v18, a3, v21);
  v11 = *(_DWORD *)(a1 + 656);
  LOWORD(v18[0]) = 71;
  if ( (v11 & 0x40) == 0 )
  {
    WORD2(v18[2]) = a2;
    LOWORD(v18[0]) = 199;
  }
  HIWORD(v18[2]) = a6;
  v18[6] = v20;
  v18[7] = v16;
  HIDWORD(v18[3]) = 17;
  EQoSPolicyUDPPartialMatch((__int64)v18, 1, (__int64)v17);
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
