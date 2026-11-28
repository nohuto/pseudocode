/*
 * XREFs of QimInspectBindEndpoint @ 0x1C0047C14
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpoint @ 0x1C00E9754 (InetInspectBindEndpoint.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0139338 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C01393AC (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C0139430 (QimClearEQoSProfileFromQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0140998 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C01422AC (EQoSPolicyUDPPartialMatch.c)
 */

__int64 __fastcall QimInspectBindEndpoint(__int64 a1, __int16 a2, __int16 a3)
{
  unsigned int v6; // r14d
  int v7; // ecx
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v15[16]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v16; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v17; // [rsp+108h] [rbp+7Fh] BYREF

  v12 = 0LL;
  v17 = 0LL;
  memset(v15, 0, 0x48uLL);
  v6 = 32;
  memset(v13, 0, sizeof(v13));
  v16 = 0LL;
  v7 = *(_DWORD *)(a1 + 656);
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
        v9 = *(_QWORD *)(a1 + 664);
        v10 = *(_QWORD *)(v9 + 8);
        v11 = *(_QWORD *)(v9 + 16);
        QimClearEQoSProfileFromQimContext(a1 + 640);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v10);
        EQoSDereferenceQoSFlow(v11);
        _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFF7);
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
    QimCaptureSecurityInfoFromAleEndpoint(a1, &v12, &v17, &v16);
    v15[8] = v16;
    LOWORD(v15[0]) = 71;
    v15[1] = 0LL;
    LODWORD(v15[2]) = 0;
    if ( a2 )
    {
      WORD2(v15[2]) = a2;
      LOWORD(v15[0]) = 199;
    }
    v15[6] = v17;
    v15[7] = v12;
    HIWORD(v15[2]) = a3;
    HIDWORD(v15[3]) = 17;
    EQoSPolicyUDPPartialMatch(v15, 0LL, v13);
    if ( (v13[0] & 3) != 0 )
    {
      if ( (v13[0] & 2) != 0 )
      {
LABEL_21:
        _InterlockedOr((volatile signed __int32 *)(a1 + 656), v6);
        result = LODWORD(v13[3]);
        *(_DWORD *)(a1 + 660) = v13[3];
        goto LABEL_7;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 640), &LockHandle);
      while ( *(_DWORD *)(a1 + 648) )
        ;
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a1 + 640, v13[1], v13[2]) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v6 = 8;
        goto LABEL_21;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSProfile(v13[1]);
      EQoSDereferenceQoSFlow(v13[2]);
    }
    v6 = 16;
    goto LABEL_21;
  }
  return result;
}
