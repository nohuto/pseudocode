/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C01A86A4
 * Callers:
 *     WfpAlepAuthorizeAccept @ 0x1C0005580 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C004BD90 (AlepFillEdgeInterfaceRelatedFields.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C004DEB0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeAccept @ 0x1C0052A20 (WfpAleAuthorizeAccept.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0149578 (IppInspectFindInterfaceByIndex.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(unsigned int **a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // ebp
  int v7; // esi
  _DWORD *InterfaceByIndex; // rax
  _DWORD *v10; // rax

  v3 = *(_DWORD *)(a3 + 272);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v3 )
  {
LABEL_13:
    v4 = v5;
    goto LABEL_14;
  }
  InterfaceByIndex = (_DWORD *)IppInspectFindInterfaceByIndex(0, **a1, v3);
  if ( InterfaceByIndex )
  {
    v6 = 1;
    v4 = InterfaceByIndex[12];
    IppDereferenceInterface(InterfaceByIndex);
  }
  v10 = (_DWORD *)IppInspectFindInterfaceByIndex(41, **a1, v3);
  if ( v10 )
  {
    v5 = v10[12];
    v7 = 1;
    IppDereferenceInterface(v10);
  }
  if ( v6 )
  {
    if ( !v7 )
    {
LABEL_14:
      if ( v6 )
        return v4;
      goto LABEL_15;
    }
  }
  else if ( !v7 )
  {
    goto LABEL_12;
  }
  if ( v6 )
  {
LABEL_12:
    if ( v4 < v5 )
      goto LABEL_14;
    goto LABEL_13;
  }
  v4 = v5;
LABEL_15:
  if ( !v7 )
    return *((unsigned int *)a1 + 12);
  return v4;
}
