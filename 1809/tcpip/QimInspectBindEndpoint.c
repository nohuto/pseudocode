/*
 * XREFs of QimInspectBindEndpoint @ 0x1C004F570
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpoint @ 0x1C0130644 (InetInspectBindEndpoint.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00CC2C0 (EQoSPolicyUDPPartialMatch.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C016B680 (QimAttachEQoSProfileToQimContext.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C016B6FC (QimClearEQoSProfileFromQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 */

__int64 __fastcall QimInspectBindEndpoint(__int64 a1, __int16 a2, __int16 a3)
{
  __int16 v4; // bx
  unsigned int v6; // r14d
  int v7; // ecx
  __int64 v8; // r13
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdi
  _QWORD v15[4]; // [rsp+28h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-39h] BYREF
  _QWORD v17[10]; // [rsp+68h] [rbp-19h] BYREF

  v4 = a3;
  memset(v17, 0, 0x48uLL);
  v6 = 32;
  memset(v15, 0, sizeof(v15));
  v7 = *(_DWORD *)(a1 + 656);
  v8 = 0LL;
  result = v7 & 2;
  if ( (*(_BYTE *)(a1 + 656) & 2) != 0 )
  {
    if ( (v7 & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFF7F);
      if ( (*(_DWORD *)(a1 + 656) & 8) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 640), &LockHandle);
        while ( *(_DWORD *)(a1 + 648) )
          ;
        v12 = *(_QWORD *)(a1 + 664);
        v13 = *(_QWORD *)(v12 + 8);
        v14 = *(_QWORD *)(v12 + 16);
        QimClearEQoSProfileFromQimContext(a1 + 640);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v13);
        EQoSDereferenceQoSFlow(v14);
        _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFF7);
        v4 = a3;
      }
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFDF);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFEF);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFBF);
      *(_DWORD *)(a1 + 660) = 0;
    }
    if ( !a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x40u);
    result = (unsigned int)EQoSPolicyEpoch;
    if ( *(_DWORD *)(a1 + 660) == EQoSPolicyEpoch )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x10u);
LABEL_7:
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x80u);
      return result;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
      InitializeEndpointContextFromParentContext(a1);
    v10 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 496) + 112LL) + 8LL);
    v11 = *(_QWORD *)(a1 + 488) + 8LL;
    if ( (*(_DWORD *)(a1 + 656) & 0x40000000) != 0 )
      v8 = a1 + 672;
    v17[1] = 0LL;
    LOWORD(v17[0]) = 71;
    LODWORD(v17[2]) = 0;
    v17[8] = v8;
    if ( a2 )
    {
      WORD2(v17[2]) = a2;
      LOWORD(v17[0]) = 199;
    }
    v17[6] = v11;
    v17[7] = v10;
    HIWORD(v17[2]) = v4;
    HIDWORD(v17[3]) = 17;
    EQoSPolicyUDPPartialMatch(v17, 0LL, v15);
    if ( (v15[0] & 3) != 0 )
    {
      if ( (v15[0] & 2) != 0 )
        goto LABEL_17;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 640), &LockHandle);
      while ( *(_DWORD *)(a1 + 648) )
        ;
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a1 + 640, v15[1], v15[2]) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v6 = 8;
        goto LABEL_17;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSProfile(v15[1]);
      EQoSDereferenceQoSFlow(v15[2]);
    }
    v6 = 16;
LABEL_17:
    _InterlockedOr((volatile signed __int32 *)(a1 + 656), v6);
    result = LODWORD(v15[3]);
    *(_DWORD *)(a1 + 660) = v15[3];
    goto LABEL_7;
  }
  return result;
}
