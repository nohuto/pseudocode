/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x1C01CD4DC
 * Callers:
 *     TxfCleanTxfDir @ 0x1C0189064 (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C024C2F0 (TxfResolvePrimaryLinkConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FE304 (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddIndexEntry @ 0x1C010BA64 (NtfsAddIndexEntry.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D5B6C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020BA4C (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsUpdateFileNameFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, char a6)
{
  _QWORD *v9; // r15
  int v10; // r9d
  char v11; // r12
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
  size_t Size; // [rsp+38h] [rbp-F0h]
  char v23; // [rsp+51h] [rbp-D7h] BYREF
  char v24; // [rsp+52h] [rbp-D6h] BYREF
  __int16 v25; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v26; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD v29[6]; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v30[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v31; // [rsp+148h] [rbp+20h] BYREF

  v31 = a4;
  memset(v30, 0, 0x58uLL);
  v9 = (_QWORD *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v30) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210129, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x45000334D1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210129LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210129LL);
  }
  v11 = a6;
  v12 = a5;
  while ( 1 )
  {
    v13 = v30[0] + *(unsigned __int16 *)(v30[0] + 20);
    v29[4] = v13;
    if ( v12 )
      break;
    if ( ((unsigned __int8)v11 & *(_BYTE *)(v13 + 65)) != 0 )
      goto LABEL_12;
LABEL_13:
    if ( v30[5] )
    {
      LODWORD(Size) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v30);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
    }
    if ( !v16 )
    {
      memset(v29, 0, 0x20uLL);
      LODWORD(v29[0]) = 6;
      v29[1] = a3;
      v29[2] = v12;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v29,
                               (unsigned int)&v26,
                               (unsigned int)&v24,
                               (__int64)&P,
                               (__int64)&v25,
                               (__int64)&v23) )
      {
        v29[5] = 0x46000334FELL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 210174, 0, v21);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x46000334FELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 210174LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 210174LL);
      }
      v19 = P;
      v20 = v26;
      NtfsAttachCorruption_IndexEntry(a1, v17, 210174, v18, v26, v25, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x46000334FELL);
      if ( v23 )
        ExFreePoolWithTag(v19, 0);
      if ( v24 )
      {
        v28 = *(_QWORD *)(*(_QWORD *)(v20 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210174LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v28, 0, 210174LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210174LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 168) + 8, *(_QWORD *)(v26 + 168), 210174LL);
    }
  }
  if ( *(_DWORD *)v12 != *(_DWORD *)v13 )
    goto LABEL_13;
  v14 = *(_BYTE *)(v12 + 64);
  if ( v14 != *(_BYTE *)(v13 + 64) || memcmp((const void *)(v12 + 66), (const void *)(v13 + 66), 2LL * v14) )
    goto LABEL_13;
LABEL_12:
  NtfsDeleteIndexEntry(a1, a3, v13, (__int64)v9, 0, 0LL);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x41u, &v31, 1u, 0, 1, 0, 1, v30);
  NtfsAddIndexEntry(a1, a3, v13, 2 * *(unsigned __int8 *)(v13 + 64) + 66, v9, 0LL, 0LL);
  NtfsCleanupAttributeContext(v15, v30);
}
