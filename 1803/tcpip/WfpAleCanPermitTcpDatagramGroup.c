/*
 * XREFs of WfpAleCanPermitTcpDatagramGroup @ 0x1C012A64C
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C004DB58 (WfpTlShimInspectRecvTcpDatagram.c)
 *     InetInspectReceiveDatagram @ 0x1C004E670 (InetInspectReceiveDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C0128334 (AleGetCurrentAleLayerEpochUnsafe.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C013580C (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0135904 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 */

bool __fastcall WfpAleCanPermitTcpDatagramGroup(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v3; // rsi
  char v4; // bl
  int v7; // edx
  __int64 v8; // r8
  int CurrentAleLayerEpochUnsafe; // r14d
  __int64 ProfileIdFromInterface; // rdx
  __int64 v11; // rcx
  char v13; // [rsp+50h] [rbp+8h] BYREF
  __int16 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x1000) == 0 )
      InitializeEndpointContextFromParentContext(a1);
    CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(a1, (bool *)&v14);
    if ( !(_BYTE)v14 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) == 131 )
        ProfileIdFromInterface = (unsigned int)WfpGetProfileIdFromInterface(v3, v7, *(_QWORD *)(a3 + 32), 0, 0LL);
      else
        ProfileIdFromInterface = *(unsigned int *)(v3 + 48);
      v11 = a1 + 272;
      if ( (*(_BYTE *)(a1 + 296) & 1) == 0 || (LOBYTE(v8) = 1, (_DWORD)ProfileIdFromInterface == *(_DWORD *)(a1 + 300)) )
        LOBYTE(v8) = 0;
      if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0
        && (_DWORD)ProfileIdFromInterface
        && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v11, ProfileIdFromInterface, v8) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
      }
      if ( !(_BYTE)v8
        && ((*(_DWORD *)(a1 + 32) & 0x100000) != 0 || (*(_DWORD *)(a1 + 36) & 0x800) == 0)
        && (unsigned __int8)AleEdgeIFsLookupCachedAction(
                              v11,
                              a1,
                              *(_QWORD *)(v3 + 16),
                              1LL,
                              CurrentAleLayerEpochUnsafe,
                              &v13) )
      {
        return v13 == 1;
      }
    }
  }
  return v4;
}
