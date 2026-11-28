/*
 * XREFs of NtfsFlushFcbFileRecords @ 0x1C01510C8
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00FF9EC (NtfsCommonFlushBuffers.c)
 *     NtfsFlushBootCritical @ 0x1C0150EB8 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcb @ 0x1C0211E24 (NtfsFlushFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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

  IoStatus = 0LL;
  FileOffset.QuadPart = -1LL;
  memset(v18, 0, 0x58uLL);
  v6 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a3 != 0 ? 0x80 : 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
  if ( v6 )
    goto LABEL_7;
  if ( !a3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1120325, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8500111845LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1120325LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1120325LL);
  }
  while ( v6 )
  {
LABEL_7:
    v9 = *(_QWORD *)(a2 + 96);
    v10 = *(_BYTE *)(v9 + 492);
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
        *(_DWORD *)(v9 + 360),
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
