/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C0034FF4
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C001CD50 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C001E910 (WfpAlepAuthorizeAccept.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0020090 (AlepFillEdgeInterfaceRelatedFields.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022BD0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C007133C (WfpAleInsertRemoteEndpoint.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0086224 (WfpGetProfileIdFromInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0036770 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C00367A0 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C003685C (IppFindCompartmentById.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(unsigned int **a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r12d
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // ebp
  int v7; // esi
  _DWORD *InterfaceByIndex; // r14
  __int64 CompartmentById; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  void *v13; // r15
  _DWORD *v14; // r14
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  void *v18; // r15

  v3 = *(_DWORD *)(a3 + 272);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v3 )
  {
LABEL_14:
    v4 = v5;
LABEL_15:
    if ( v6 )
      return v4;
    goto LABEL_20;
  }
  InterfaceByIndex = 0LL;
  CompartmentById = IppFindCompartmentById(&Ipv4Global, **a1);
  v13 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = (_DWORD *)IppFindInterfaceByIndex(CompartmentById, v3, v11, v12);
    IppDereferenceCompartment(v13);
  }
  if ( InterfaceByIndex )
  {
    v4 = InterfaceByIndex[14];
    v6 = 1;
    IppDereferenceInterface(InterfaceByIndex);
  }
  v14 = 0LL;
  v15 = IppFindCompartmentById(&Ipv6Global, **a1);
  v18 = (void *)v15;
  if ( v15 )
  {
    v14 = (_DWORD *)IppFindInterfaceByIndex(v15, v3, v16, v17);
    IppDereferenceCompartment(v18);
  }
  if ( v14 )
  {
    v5 = v14[14];
    v7 = 1;
    IppDereferenceInterface(v14);
  }
  if ( v6 )
  {
    if ( !v7 )
      goto LABEL_15;
  }
  else if ( !v7 )
  {
LABEL_13:
    if ( v4 < v5 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( v6 )
    goto LABEL_13;
  v4 = v5;
LABEL_20:
  if ( !v7 )
    return *((unsigned int *)a1 + 14);
  return v4;
}
