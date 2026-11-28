/*
 * XREFs of WfpAleCanPermitTcpDatagramGroup @ 0x1C0132B04
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C004C730 (InetInspectReceiveDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C005B190 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F0CC (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0020730 (InitializeEndpointContextFromParentContext.c)
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C0130024 (AleGetCurrentAleLayerEpochUnsafe.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C013E88C (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E99C (AleEdgeIFsUpdateOriginalProfileId.c)
 */

bool __fastcall WfpAleCanPermitTcpDatagramGroup(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v3; // rsi
  char v4; // bl
  bool v6; // zf
  __int64 v7; // r8
  int CurrentAleLayerEpochUnsafe; // r9d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char v13; // [rsp+50h] [rbp+8h] BYREF
  __int16 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 20LL) == 6 )
  {
    v6 = (*(_DWORD *)(a1 + 32) & 0x1000) == 0;
    LOBYTE(v14) = 0;
    if ( v6 )
      InitializeEndpointContextFromParentContext(a1);
    CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(a1, (bool *)&v14);
    if ( !(_BYTE)v14 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 20LL) == 131 )
        v9 = 0LL;
      else
        v9 = *(unsigned int *)(v3 + 56);
      v10 = a1 + 272;
      if ( (*(_BYTE *)(a1 + 296) & 1) == 0 || (LOBYTE(v7) = 1, (_DWORD)v9 == *(_DWORD *)(a1 + 300)) )
        LOBYTE(v7) = 0;
      if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0
        && (_DWORD)v9
        && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v10, v9, v7) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
      }
      if ( !(_BYTE)v7 && ((*(_DWORD *)(a1 + 32) & 0x100000) != 0 || (*(_DWORD *)(a1 + 36) & 0x800) == 0) )
      {
        v11 = *(_QWORD *)(v3 + 16);
        v13 = 0;
        if ( (unsigned __int8)AleEdgeIFsLookupCachedAction(v10, a1, v11, 1LL, CurrentAleLayerEpochUnsafe, &v13) )
          return v13 == 1;
      }
    }
  }
  return v4;
}
