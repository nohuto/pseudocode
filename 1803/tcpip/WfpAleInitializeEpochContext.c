/*
 * XREFs of WfpAleInitializeEpochContext @ 0x1C0053D6C
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C004E950 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     WfpUpdateConnectionContext @ 0x1C00506F0 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 *     WfpGetEpochContext @ 0x1C011DB68 (WfpGetEpochContext.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C011DDB8 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleInitializeEpochContext(__int16 a1, int a2, int a3, __int16 a4, int a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v10; // rcx
  unsigned __int16 v11; // r14
  unsigned __int16 v12; // si
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  const char *v19; // rdx

  v6 = 0LL;
  if ( a1 == 2 )
  {
    v10 = 12LL;
    v11 = 16;
    if ( a2 != 6 || (v12 = 20, a3) )
      v12 = 24;
  }
  else
  {
    v10 = 14LL;
    v11 = 18;
    if ( a2 != 6 || a3 )
      v12 = 26;
    else
      v12 = 22;
  }
  *(_WORD *)(a6 + 72) = a4;
  *(_DWORD *)(a6 + 48) = a5;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v10, a6 + 16) )
    goto LABEL_33;
  v14 = 82;
  if ( a1 != 2 )
    v14 = 86;
  if ( !(unsigned int)KfdGetLayerUniFilterEpoch(v14, a6 + 56) )
  {
    v19 = "KfdGetLayerUniFilterEpochLocalIP";
    goto LABEL_35;
  }
  v15 = 83;
  if ( a1 != 2 )
    v15 = 87;
  if ( !(unsigned int)KfdGetLayerUniFilterEpoch(v15, a6 + 60) )
  {
    v19 = "KfdGetLayerUniFilterEpochRemoteIP";
    goto LABEL_35;
  }
  v16 = 84;
  if ( a1 != 2 )
    v16 = 88;
  if ( !(unsigned int)KfdGetLayerUniFilterEpoch(v16, a6 + 64) )
  {
    v19 = "KfdGetLayerUniFilterEpochLocalPort";
    goto LABEL_35;
  }
  v17 = 85;
  if ( a1 != 2 )
    v17 = 89;
  if ( !(unsigned int)KfdGetLayerUniFilterEpoch(v17, a6 + 68) )
  {
    v19 = "KfdGetLayerUniFilterEpochRemotePort";
    goto LABEL_35;
  }
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v11, a6) || !(unsigned int)KfdGetLayerCacheEpoch(v12, a6 + 32) )
  {
LABEL_33:
    v19 = "KfdGetLayerCacheEpoch";
LABEL_35:
    v6 = WfpReportSysErrorAsNtStatus(v13, v19, 3221225473LL);
    goto LABEL_24;
  }
  if ( !(unsigned int)KfdGetOffloadEpoch(a6 + 76) || !(unsigned int)KfdGetOffloadEpoch(a6 + 80) )
  {
    v19 = "KfdGetOffloadEpoch";
    goto LABEL_35;
  }
  if ( a2 != 6 || a3 )
  {
    --*(_DWORD *)(a6 + 16);
    --*(_DWORD *)a6;
  }
  --*(_DWORD *)(a6 + 32);
  --*(_DWORD *)(a6 + 76);
  --*(_DWORD *)(a6 + 80);
  *(_QWORD *)(a6 + 24) = -1LL;
  *(_QWORD *)(a6 + 8) = -1LL;
  *(_QWORD *)(a6 + 40) = -1LL;
LABEL_24:
  if ( v6 )
    WfpReportError(v6, (int)"WfpAleInitializeEpochContext");
  return v6;
}
