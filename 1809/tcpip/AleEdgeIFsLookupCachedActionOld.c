/*
 * XREFs of AleEdgeIFsLookupCachedActionOld @ 0x1C00E43F8
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleIsReauthNeeded @ 0x1C009DC3C (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C009DE58 (WfpAleCanPermitTcpDatagramGroup.c)
 *     IsNewEdgeIFOld @ 0x1C00E3880 (IsNewEdgeIFOld.c)
 * Callees:
 *     AleAcquireEndpointLock @ 0x1C00665D8 (AleAcquireEndpointLock.c)
 *     AlepEdgeIFsLookupCachedActionFastPath @ 0x1C009E418 (AlepEdgeIFsLookupCachedActionFastPath.c)
 */

char __fastcall AleEdgeIFsLookupCachedActionOld(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, _BYTE *a6)
{
  char v6; // bl
  _QWORD *i; // rax
  char v13; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0;
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 )
    return 0;
  if ( AlepEdgeIFsLookupCachedActionFastPath(a1, a3, a4, a5, a6) )
    return 1;
  AleAcquireEndpointLock(a2, &LockHandle);
  if ( *(_DWORD *)(a1 + 32) == a5 )
  {
    if ( *(_QWORD *)a1 == a3 )
    {
LABEL_12:
      if ( a4 == 1 )
        v13 = *(_BYTE *)(a1 + 16);
      else
        v13 = *(_BYTE *)(a1 + 17);
      if ( v13 )
      {
        v6 = 1;
        *a6 = v13;
      }
    }
    else
    {
      for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
      {
        if ( *(i - 1) == a3 )
          goto LABEL_12;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
