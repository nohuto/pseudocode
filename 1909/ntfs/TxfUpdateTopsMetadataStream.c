/*
 * XREFs of TxfUpdateTopsMetadataStream @ 0x1C0172F24
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C0113CA0 (TxfFsctlModifyRm.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0170D4C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfMakeRmLive @ 0x1C0171724 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172584 (TxfTransMgrCheckpoint.c)
 *     TxfScavengeTxfIds @ 0x1C017E1C4 (TxfScavengeTxfIds.c)
 *     TxfRollforwardRedo @ 0x1C0186FEC (TxfRollforwardRedo.c)
 *     TxfFreezeRmForSnapshot @ 0x1C022E63C (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C02327C0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0233658 (TxfCreateNewRMGuid.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C023C8FC (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C024B898 (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfHardErrorFcn @ 0x1C0050B88 (TxfHardErrorFcn.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfUpdateTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _OWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        CLFS_LSN *plsn1,
        _QWORD *a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16,
        _DWORD *a17)
{
  int v21; // r9d
  PVOID v22; // rcx
  PVOID Bcb; // [rsp+50h] [rbp-188h] BYREF
  int v24; // [rsp+58h] [rbp-180h] BYREF
  _WORD *v25; // [rsp+60h] [rbp-178h] BYREF
  _QWORD *v26; // [rsp+68h] [rbp-170h]
  _QWORD *v27; // [rsp+70h] [rbp-168h]
  _QWORD *v28; // [rsp+78h] [rbp-160h]
  _QWORD *v29; // [rsp+80h] [rbp-158h]
  _DWORD *v30; // [rsp+88h] [rbp-150h]
  _DWORD *v31; // [rsp+90h] [rbp-148h]
  _DWORD *v32; // [rsp+98h] [rbp-140h]
  _WORD *v33; // [rsp+A0h] [rbp-138h]
  _WORD *v34; // [rsp+A8h] [rbp-130h]
  _DWORD *v35; // [rsp+B0h] [rbp-128h]
  _DWORD *v36; // [rsp+B8h] [rbp-120h]
  __int64 v37[12]; // [rsp+C0h] [rbp-118h] BYREF
  _OWORD v38[7]; // [rsp+120h] [rbp-B8h] BYREF

  v26 = a6;
  v27 = a7;
  v28 = a9;
  v29 = a10;
  v30 = a11;
  v31 = a12;
  v32 = a13;
  v33 = a14;
  v34 = a15;
  v35 = a16;
  v36 = a17;
  memset(v37, 0, 0x58uLL);
  memset(v38, 0, 0x64uLL);
  Bcb = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v37)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3344919, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330A17LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3344919LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 3344919LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 168), (PVOID *)&v25, &v24, &Bcb, v37);
  if ( v24 != 100 || *v25 != 10 || v25[1] != 100 )
  {
    TxfHardErrorFcn(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 312LL), -1072103418, 0x330A2Du);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344943LL);
    NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(a2 + 168), 3344943LL);
  }
  v38[0] = *(_OWORD *)v25;
  v38[1] = *((_OWORD *)v25 + 1);
  v38[2] = *((_OWORD *)v25 + 2);
  v38[3] = *((_OWORD *)v25 + 3);
  v38[4] = *((_OWORD *)v25 + 4);
  v38[5] = *((_OWORD *)v25 + 5);
  LODWORD(v38[6]) = *((_DWORD *)v25 + 24);
  if ( !v37[2] )
  {
    v37[2] = (__int64)Bcb;
LABEL_7:
    Bcb = 0LL;
    goto LABEL_8;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_7;
  }
LABEL_8:
  if ( a3 )
    DWORD1(v38[0]) = *a3;
  if ( a4 )
    *(_OWORD *)((char *)v38 + 8) = *a4;
  if ( a5 )
    *(_QWORD *)&v38[2] = *a5;
  if ( v26 )
    *((_QWORD *)&v38[2] + 1) = *v26;
  if ( v27 )
    *((_QWORD *)&v38[3] + 1) = *v27;
  if ( plsn1
    && (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 312LL) + 132LL),
          4,
          4) != 2
     || ClfsLsnGreater(plsn1, (const CLFS_LSN *)&v38[3])
     || ClfsLsnInvalid(plsn1)
     || ClfsLsnInvalid((const CLFS_LSN *)&v38[3])) )
  {
    *(CLFS_LSN *)&v38[3] = *plsn1;
  }
  if ( v28 )
    *((_QWORD *)&v38[4] + 1) = *v28;
  if ( v29 )
    *(_QWORD *)&v38[4] = *v29;
  if ( v30 )
    LODWORD(v38[5]) = *v30;
  if ( v31 )
    DWORD1(v38[5]) = *v31;
  if ( v32 )
    DWORD2(v38[5]) = *v32;
  if ( v33 )
    LOWORD(v38[6]) = *v33;
  if ( v34 )
    WORD1(v38[6]) = *v34;
  if ( v35 )
    DWORD2(v38[1]) |= *v35;
  if ( v36 )
    DWORD2(v38[1]) &= ~*v36;
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    *(_QWORD *)(a2 + 168),
    0,
    (char *)v38,
    WORD1(v38[0]),
    1,
    1u,
    0,
    0,
    v37);
  v22 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v22, v37);
}
