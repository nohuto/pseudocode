/*
 * XREFs of NtfsFlushFcbFileRecords @ 0x1C00F088C
 * Callers:
 *     NtfsFlushBootCritical @ 0x1C00BA95C (NtfsFlushBootCritical.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsFlushFcb @ 0x1C01BB244 (NtfsFlushFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFlushFcbFileRecords(__int64 a1, __int64 a2, int a3)
{
  char v6; // al
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // r10
  char v10; // cl
  __int64 v11; // rax
  unsigned int v12; // r9d
  __int64 v13; // rax
  unsigned int v14; // r8d
  size_t v16; // [rsp+38h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v18[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  FileOffset.QuadPart = -1LL;
  memset(v18, 0, 0x58uLL);
  IoStatus.Status = 0;
  v6 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a3 != 0 ? 0x80 : 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
  if ( v6 )
    goto LABEL_7;
  if ( !a3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1120213, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x85001117D5LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1120213LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1120213LL);
  }
  while ( v6 )
  {
LABEL_7:
    v9 = *(_QWORD *)(a2 + 88);
    v10 = *(_BYTE *)(v9 + 484);
    if ( v18[6] )
      v11 = *(unsigned int *)(v18[4] + 16LL);
    else
      v11 = *(unsigned int *)(a2 + 8);
    if ( v11 << v10 != FileOffset.QuadPart && (!a3 || !*(_BYTE *)(v18[0] + 8LL) && *(_DWORD *)(v18[0] + 16LL)) )
    {
      v13 = v18[6] ? *(unsigned int *)(v18[4] + 16LL) : *(unsigned int *)(a2 + 8);
      FileOffset.QuadPart = v13 << v10;
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 272LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v9 + 352),
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        IoStatus.Status = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        break;
      }
    }
    if ( a3 )
    {
      if ( v18[5] )
      {
        v14 = 128;
        goto LABEL_21;
      }
      v12 = 128;
LABEL_13:
      v6 = NtfsLookupInFileRecord(a1, a2, 0LL, v12, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
    }
    else
    {
      if ( !v18[5] )
      {
        v12 = 0;
        goto LABEL_13;
      }
      v14 = 0;
LABEL_21:
      LODWORD(v16) = 0;
      v6 = NtfsLookupExternalAttribute(a1, a2, v14, 0LL, 0LL, 0, 0LL, v16, (__int64)v18);
    }
  }
  NtfsCleanupAttributeContext(v7, v18);
  return (unsigned int)IoStatus.Status;
}
