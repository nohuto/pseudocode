/*
 * XREFs of WfpAleInitializeEpochContext @ 0x1C0018C78
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 *     WfpAleFastUdpInspection @ 0x1C0012D40 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpUpdateConnectionContext @ 0x1C0016A84 (WfpUpdateConnectionContext.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 *     WfpIsOffloadPossibleEx @ 0x1C0021B00 (WfpIsOffloadPossibleEx.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     WfpGetEpochContext @ 0x1C0153890 (WfpGetEpochContext.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0153C48 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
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
    v7 = WfpReportSysErrorAsNtStatus(v13, v17, 3221225473LL);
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
    WfpReportError(v7, "WfpAleInitializeEpochContext");
  return v7;
}
