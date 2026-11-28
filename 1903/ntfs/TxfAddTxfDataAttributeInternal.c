/*
 * XREFs of TxfAddTxfDataAttributeInternal @ 0x1C00D5A90
 * Callers:
 *     TxfAddTxfDataAttribute @ 0x1C00D4A7C (TxfAddTxfDataAttribute.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0236460 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall TxfAddTxfDataAttributeInternal(__int64 a1, __int64 a2, __int64 a3, char *a4, _DWORD *a5)
{
  char v8; // r14
  _DWORD *v9; // rbx
  _DWORD *v10; // r12
  char *v11; // r13
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  int v15; // ebx
  _DWORD *v16; // rax
  int v17; // edx
  int v18; // r9d
  __int64 v19; // r8
  __int64 v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r15
  const CLFS_LSN *v24; // r14
  int v26; // [rsp+28h] [rbp-E0h]
  int v27; // [rsp+30h] [rbp-D8h]
  int v28; // [rsp+38h] [rbp-D0h]
  int v29; // [rsp+40h] [rbp-C8h]
  _QWORD v30[19]; // [rsp+70h] [rbp-98h] BYREF
  char v32; // [rsp+120h] [rbp+18h] BYREF
  int v33; // [rsp+128h] [rbp+20h]

  v32 = 1;
  v8 = 0;
  v9 = (_DWORD *)(a3 + 8);
  v33 = *(_DWORD *)(a3 + 8);
  v10 = a5;
  LODWORD(a5) = *a5;
  v11 = &v32;
  if ( a4 )
    v11 = a4;
  memset(v30, 0, 0x58uLL);
  v10[3] = *(_DWORD *)(a2 + 584);
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          a3,
                          (PCUNICODE_STRING)&TxfDataAttributeName,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v30) )
  {
    v23 = v30[0];
    v24 = (const CLFS_LSN *)(v30[0] + *(unsigned __int16 *)(v30[0] + 20LL));
    if ( *(_BYTE *)(v30[0] + 8LL) || *(_DWORD *)(v30[0] + 16LL) < 0x38u )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559251, v13, (__int64)v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v23, (_LIST_ENTRY *)0x10000270D13LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559251LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559251LL);
    }
    if ( v24->offset.idxRecord == *v9 && v24[2].ullOffset
      || (v24[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v24 + 3) || !ClfsLsnNull(v24 + 4) || !ClfsLsnNull(v24 + 5))
      || (v24[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559267, v13, (__int64)v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v23, (_LIST_ENTRY *)0x10100270D23LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559267LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559267LL);
    }
    if ( v24->offset.idxRecord == *v9 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559284, v13, (__int64)v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13B00270D34LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559284LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559284LL);
    }
    if ( v33 != (_DWORD)a5 && v24->offset.idxRecord != *(_DWORD *)(a2 + 88) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559304, v13, (__int64)v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13C00270D48LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559304LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559304LL);
    }
    v8 = 1;
  }
  else
  {
    NtfsCleanupAttributeContext(v12, v30);
    memset(v30, 0, 0x58uLL);
  }
  if ( !*v11 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v30) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559341, v18, (__int64)v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9900270D6DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559341LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559341LL);
    }
    if ( v30[6] )
      v19 = *(unsigned int *)(v30[4] + 16LL);
    else
      v19 = (unsigned int)*v9;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
      v19 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(a3 + 96) + 360LL),
      &v30[2]);
    v20 = v30[1];
    if ( v30[6] )
      v21 = *(unsigned int *)(v30[4] + 16LL);
    else
      v21 = (unsigned int)*v9;
    *(_QWORD *)(v20 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                             v30[2],
                             2,
                             v30[1],
                             *(_DWORD *)(v30[1] + 24LL),
                             0,
                             0LL,
                             0,
                             v21 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                             0,
                             0,
                             *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
    *v11 = 1;
    NtfsCleanupAttributeContext(v22, v30);
    memset(v30, 0, 0x58uLL);
  }
  if ( v8 )
  {
    LOBYTE(v29) = 0;
    LOBYTE(v28) = 0;
    LOBYTE(v27) = 1;
    LOBYTE(v26) = 1;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a3, 0LL, v10, 56, v26, v27, v28, v29, v30);
  }
  else
  {
    LOBYTE(v29) = *v11;
    LOWORD(v27) = 0;
    NtfsCreateAttributeWithValue(a1, a3, 256LL, &TxfDataAttributeName, v10, 56, v27, 0LL, v29, v30);
  }
  if ( (v10[2] & 1) != 0 )
  {
    v15 = (((v10[12] & 1) == 0) << 20) | ~(v10[12] << 20) & 0x200000 | 0x40000;
    v16 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
    v17 = ~v16[9] & 0x340000;
    v16[9] |= v17;
    v14 = (unsigned int)v17 & *(_DWORD *)(a3 + 4);
    v16[8] |= v14;
    v16[1] |= 1u;
    *(_DWORD *)(a3 + 4) |= v15;
  }
  return NtfsCleanupAttributeContext(v14, v30);
}
