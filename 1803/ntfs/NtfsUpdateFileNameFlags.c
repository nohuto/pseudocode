/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x1C019E6AC
 * Callers:
 *     TxfCleanTxfDir @ 0x1C01667FC (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C020CD94 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0216F08 (TxfResolvePrimaryLinkConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DB058 (NtfsDeleteIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A7C0C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01D7A28 (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsUpdateFileNameFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, char a6)
{
  __int64 v9; // r15
  int v10; // r9d
  char v11; // r13
  __int64 v12; // rsi
  __int64 v13; // rdi
  unsigned __int8 v14; // al
  __int64 v15; // rcx
  char v16; // al
  int v17; // edx
  int v18; // r9d
  PVOID v19; // rsi
  __int64 v20; // r14
  int v21; // [rsp+28h] [rbp-100h]
  size_t v22; // [rsp+38h] [rbp-F0h]
  char v23; // [rsp+51h] [rbp-D7h] BYREF
  char v24; // [rsp+52h] [rbp-D6h] BYREF
  __int16 v25; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v26; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD v28[3]; // [rsp+68h] [rbp-C0h] BYREF
  int v29; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+88h] [rbp-A0h]
  __int64 v31; // [rsp+90h] [rbp-98h]
  __int64 v32[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v33; // [rsp+148h] [rbp+20h] BYREF

  v33 = a4;
  memset(v32, 0, 0x58uLL);
  v9 = a2 + 8;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209163, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x450003310BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209163LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209163LL);
  }
  v11 = a6;
  v12 = a5;
  while ( 1 )
  {
    v13 = v32[0] + *(unsigned __int16 *)(v32[0] + 20);
    v28[1] = v13;
    if ( v12 )
      break;
    if ( ((unsigned __int8)v11 & *(_BYTE *)(v13 + 65)) != 0 )
      goto LABEL_12;
LABEL_13:
    if ( v32[5] )
    {
      LODWORD(v22) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v22, (__int64)v32);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
    }
    if ( !v16 )
    {
      v29 = 6;
      v30 = a3;
      v31 = v12;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v29,
                               (unsigned int)&v26,
                               (unsigned int)&v24,
                               (__int64)&P,
                               (__int64)&v25,
                               (__int64)&v23) )
      {
        v28[2] = 0x4600033138LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 209208, 0, v21);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033138LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 209208LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209208LL);
      }
      v19 = P;
      v20 = v26;
      NtfsAttachCorruption_IndexEntry(a1, v17, 209208, v18, v26, v25, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033138LL);
      if ( v23 )
        ExFreePoolWithTag(v19, 0);
      if ( v24 )
      {
        v28[0] = *(_QWORD *)(*(_QWORD *)(v20 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209208LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v28, 0, 209208LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209208LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 168) + 8, *(_QWORD *)(v26 + 168), 209208LL);
    }
  }
  if ( *(_DWORD *)v12 != *(_DWORD *)v13 )
    goto LABEL_13;
  v14 = *(_BYTE *)(v12 + 64);
  if ( v14 != *(_BYTE *)(v13 + 64) || memcmp((const void *)(v12 + 66), (const void *)(v13 + 66), 2LL * v14) )
    goto LABEL_13;
LABEL_12:
  NtfsDeleteIndexEntry(a1, a3, v13, v9, 0, 0LL);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x41u, &v33, 1u, 0, 1, 0, 1, v32);
  NtfsAddIndexEntry(a1, a3, v13, 2 * (unsigned int)*(unsigned __int8 *)(v13 + 64) + 66, v9, 0LL, 0LL);
  NtfsCleanupAttributeContext(v15, v32);
}
