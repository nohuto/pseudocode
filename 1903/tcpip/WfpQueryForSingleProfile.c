/*
 * XREFs of WfpQueryForSingleProfile @ 0x1C01C4960
 * Callers:
 *     WfpIndicateSendControl @ 0x1C0001B80 (WfpIndicateSendControl.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00020E8 (WfpGetProfileIdFromInterface.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C001AC70 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C001C4E0 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0044B30 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C004AEB4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnect @ 0x1C004D108 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C0091B4C (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C0091BA8 (WfpAcquireSmallReadLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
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
