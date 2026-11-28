/*
 * XREFs of WfpAleInitializeEpochContext @ 0x1C00159B8
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0016410 (WfpProcessInTransportStackIndication.c)
 *     WfpUpdateConnectionContext @ 0x1C0017FC8 (WfpUpdateConnectionContext.c)
 *     WfpAleFastUdpInspection @ 0x1C0019E50 (WfpAleFastUdpInspection.c)
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     WfpGetEpochContext @ 0x1C00C943C (WfpGetEpochContext.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0155578 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 */

__int64 __fastcall WfpAleInitializeEpochContext(__int16 a1, int a2, int a3, __int16 a4, int a5, _DWORD *a6, __int64 a7)
{
  __int64 v7; // rdi
  __int64 v10; // rcx
  unsigned __int16 v11; // bp
  unsigned __int16 v12; // si
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  __int64 v16; // r8
  const char *v17; // rdx

  v7 = 0LL;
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
  *(_WORD *)(a7 + 72) = a4;
  *(_DWORD *)(a7 + 48) = a5;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v10, a7 + 16)
    || !(unsigned int)KfdGetLayerCacheEpoch(v11, a7)
    || !(unsigned int)KfdGetLayerCacheEpoch(v12, a7 + 32) )
  {
    v17 = "KfdGetLayerCacheEpoch";
LABEL_27:
    v7 = WfpReportSysErrorAsNtStatus(v13, (int)v17, -1073741823);
    goto LABEL_13;
  }
  if ( !(unsigned int)KfdGetOffloadEpoch(a7 + 76) || !(unsigned int)KfdGetOffloadEpoch(a7 + 80) )
  {
    v17 = "KfdGetOffloadEpoch";
    goto LABEL_27;
  }
  v14 = a6;
  if ( a6 )
  {
    v16 = 4LL;
    do
    {
      *(_DWORD *)((char *)v14 + a7 - (_QWORD)a6 + 56) = *v14;
      ++v14;
      --v16;
    }
    while ( v16 );
  }
  if ( a2 != 6 || a3 )
  {
    --*(_DWORD *)(a7 + 16);
    --*(_DWORD *)a7;
  }
  --*(_DWORD *)(a7 + 32);
  --*(_DWORD *)(a7 + 76);
  --*(_DWORD *)(a7 + 80);
  *(_QWORD *)(a7 + 24) = -1LL;
  *(_QWORD *)(a7 + 8) = -1LL;
  *(_QWORD *)(a7 + 40) = -1LL;
LABEL_13:
  if ( v7 )
    WfpReportError(v7, (int)"WfpAleInitializeEpochContext");
  return v7;
}
