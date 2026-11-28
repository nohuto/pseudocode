/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x1C00D06CC
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 *     TxfCleanTxfDir @ 0x1C01ADCEC (TxfCleanTxfDir.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C02763A0 (TxfResolvePrimaryLinkConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0033500 (memcmp.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteIndexEntry @ 0x1C014473C (NtfsDeleteIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C014E99C (NtfsAddIndexEntry.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FCA94 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FD8F4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C022F840 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsUpdateFileNameFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, char a6)
{
  int v9; // r9d
  char v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rdi
  char v13; // al
  int v14; // edx
  int v15; // r9d
  PVOID v16; // rsi
  __int64 v17; // r14
  __int64 v18; // rcx
  int v20; // [rsp+28h] [rbp-100h]
  int v21; // [rsp+28h] [rbp-100h]
  int v22; // [rsp+30h] [rbp-F8h]
  size_t v23; // [rsp+38h] [rbp-F0h]
  int v24; // [rsp+40h] [rbp-E8h]
  int v25; // [rsp+50h] [rbp-D8h] BYREF
  __int16 v26; // [rsp+54h] [rbp-D4h] BYREF
  int v27[2]; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD v30[2]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+80h] [rbp-A8h]
  __int64 v32; // [rsp+90h] [rbp-98h]
  __int64 v33; // [rsp+98h] [rbp-90h]
  _QWORD v34[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v35; // [rsp+148h] [rbp+20h] BYREF

  v35 = a4;
  memset(v34, 0, 0x58uLL);
  BYTE2(v25) = 1;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v34) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210202, v9, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x450003351ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210202LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210202LL);
  }
  v10 = a6;
  v11 = a5;
  while ( 1 )
  {
    v12 = v34[0] + *(unsigned __int16 *)(v34[0] + 20LL);
    v32 = v12;
    if ( v11 )
      break;
    if ( ((unsigned __int8)v10 & *(_BYTE *)(v12 + 65)) != 0 )
      goto LABEL_5;
LABEL_6:
    if ( v34[5] )
    {
      LODWORD(v23) = 0;
      v13 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0LL, 0, 0LL, v23, (__int64)v34);
    }
    else
    {
      v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v34);
    }
    if ( !v13 )
    {
      v30[0] = 6LL;
      v30[1] = a3;
      v31 = (unsigned __int64)v11;
      *(_QWORD *)v27 = 0LL;
      P = 0LL;
      v26 = 0;
      LOWORD(v25) = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v30,
                               (unsigned int)v27,
                               (unsigned int)&v25 + 1,
                               (__int64)&P,
                               (__int64)&v26,
                               (__int64)&v25) )
      {
        v33 = 0x4600033547LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 210247, 0, v21);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033547LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 210247LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 210247LL);
      }
      v16 = P;
      v17 = *(_QWORD *)v27;
      NtfsAttachCorruption_IndexEntry(a1, v14, 210247, v15, v27[0], v26, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033547LL);
      if ( (_BYTE)v25 )
        ExFreePoolWithTag(v16, 0);
      if ( BYTE1(v25) )
      {
        v29 = *(_QWORD *)(*(_QWORD *)(v17 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210247LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v29, 0, 210247LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210247LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v27 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)v27 + 168LL),
        210247LL);
    }
  }
  if ( *(_DWORD *)v11 != *(_DWORD *)v12
    || *(_BYTE *)(v11 + 64) != *(_BYTE *)(v12 + 64)
    || memcmp((const void *)(v11 + 66), (const void *)(v12 + 66), 2LL * *(unsigned __int8 *)(v11 + 64)) )
  {
    goto LABEL_6;
  }
LABEL_5:
  NtfsDeleteIndexEntry(a1, a3, v12, a2 + 8, 0, 0LL);
  LOBYTE(v24) = 1;
  LOBYTE(v23) = 0;
  LOBYTE(v22) = 1;
  LOBYTE(v20) = 0;
  NtfsChangeAttributeValue(a1, a2, 65LL, &v35, 1, v20, v22, v23, v24, v34, v25);
  NtfsAddIndexEntry(a1, a3, v12, a2 + 8, 0LL, 0LL);
  return NtfsCleanupAttributeContext(v18, v34);
}
