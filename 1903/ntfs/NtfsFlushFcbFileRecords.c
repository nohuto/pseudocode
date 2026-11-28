/*
 * XREFs of NtfsFlushFcbFileRecords @ 0x1C0129B24
 * Callers:
 *     NtfsFlushBootCritical @ 0x1C0129954 (NtfsFlushBootCritical.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushFcb @ 0x1C01EBF04 (NtfsFlushFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFlushFcbFileRecords(__int64 a1, __int64 a2, int a3)
{
  int v6; // r9d
  char v7; // al
  __int64 v8; // rcx
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rax
  int v14; // r8d
  size_t Size; // [rsp+38h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  __int64 v18[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  FileOffset.QuadPart = -1LL;
  memset(v18, 0, 0x58uLL);
  if ( a3 )
    v6 = 128;
  else
    v6 = 0;
  v7 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v6, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
  if ( v7 )
    goto LABEL_9;
  if ( !a3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1120320, v9, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8500111840LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1120320LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1120320LL);
  }
  while ( v7 )
  {
LABEL_9:
    v10 = *(_QWORD *)(a2 + 96);
    if ( v18[6] )
      v11 = *(unsigned int *)(v18[4] + 16);
    else
      v11 = *(unsigned int *)(a2 + 8);
    if ( v11 << *(_BYTE *)(v10 + 492) != FileOffset.QuadPart
      && (!a3 || !*(_BYTE *)(v18[0] + 8) && *(_DWORD *)(v18[0] + 16)) )
    {
      v13 = v18[6] ? *(unsigned int *)(v18[4] + 16) : *(unsigned int *)(a2 + 8);
      FileOffset.QuadPart = v13 << *(_BYTE *)(v10 + 492);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 272LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v10 + 360),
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
        goto LABEL_23;
      }
      v12 = 128;
LABEL_15:
      v7 = NtfsLookupInFileRecord(a1, a2, 0LL, v12, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
    }
    else
    {
      if ( !v18[5] )
      {
        v12 = 0;
        goto LABEL_15;
      }
      v14 = 0;
LABEL_23:
      LODWORD(Size) = 0;
      v7 = NtfsLookupExternalAttribute(a1, a2, v14, 0LL, 0, 0LL, Size, (__int64)v18);
    }
  }
  NtfsCleanupAttributeContext(v8, v18);
  return (unsigned int)IoStatus.Status;
}
