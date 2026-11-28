/*
 * XREFs of NtfsFlushFcbFileRecords @ 0x1C00B983C
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushBootCritical @ 0x1C0110758 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFlushFcbFileRecords(__int64 a1, __int64 a2, int a3)
{
  char v6; // al
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // r10
  char v10; // cl
  __int64 v11; // rax
  __int64 v12; // rax
  size_t Size; // [rsp+38h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  __int64 v16[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  FileOffset.QuadPart = -1LL;
  memset(v16, 0, 0x58uLL);
  IoStatus.Status = 0;
  v6 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v16);
  if ( v6 )
    goto LABEL_7;
  if ( !a3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1120302, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x850011182ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1120302LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1120302LL);
  }
  while ( v6 )
  {
LABEL_7:
    v9 = *(_QWORD *)(a2 + 96);
    v10 = *(_BYTE *)(v9 + 484);
    if ( v16[6] )
      v11 = *(unsigned int *)(v16[4] + 16);
    else
      v11 = *(unsigned int *)(a2 + 8);
    if ( v11 << v10 != FileOffset.QuadPart && (!a3 || !*(_BYTE *)(v16[0] + 8) && *(_DWORD *)(v16[0] + 16)) )
    {
      v12 = v16[6] ? *(unsigned int *)(v16[4] + 16) : *(unsigned int *)(a2 + 8);
      FileOffset.QuadPart = v12 << v10;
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
      if ( v16[5] )
        goto LABEL_19;
LABEL_12:
      v6 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v16);
    }
    else
    {
      if ( !v16[5] )
        goto LABEL_12;
LABEL_19:
      LODWORD(Size) = 0;
      v6 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Size, (__int64)v16);
    }
  }
  NtfsCleanupAttributeContext(v7, v16);
  return (unsigned int)IoStatus.Status;
}
