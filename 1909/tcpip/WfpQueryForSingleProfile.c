/*
 * XREFs of WfpQueryForSingleProfile @ 0x1C01C4420
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00093C0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C000F744 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002BFA0 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     WfpIndicateSendControl @ 0x1C006357C (WfpIndicateSendControl.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0063AE4 (WfpGetProfileIdFromInterface.c)
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C009321C (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C0093278 (WfpAcquireSmallReadLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 WfpQueryForSingleProfile()
{
  unsigned int v0; // ebx
  int v1; // edi
  int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *i; // rdx
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  v1 = 0;
  v2 = 0;
  memset(v7, 0, 0x20uLL);
  WfpAcquireSmallReadLock(v3, (__int64)v7);
  for ( i = (__int64 *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (__int64 *)*i )
  {
    v4 = i[5];
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 40) + 20LL) != 131 && *(_DWORD *)(v4 + 8) != 1 && *(_DWORD *)(v4 + 32) )
    {
      if ( v1 )
      {
        if ( v0 != *(_DWORD *)(v4 + 48) )
        {
          v0 = *(_DWORD *)(v4 + 48);
          v2 = 1;
          break;
        }
      }
      else
      {
        v1 = 1;
        v0 = *(_DWORD *)(v4 + 48);
      }
    }
  }
  WfpReleaseSmallReadLock(v4, (__int64)v7);
  if ( !v1 || v2 )
    return 0LL;
  else
    return v0;
}
