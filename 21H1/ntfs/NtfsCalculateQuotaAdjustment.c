/*
 * XREFs of NtfsCalculateQuotaAdjustment @ 0x1C0237B68
 * Callers:
 *     NtfsFixupQuota @ 0x1C0239238 (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C023A9C0 (NtfsRepairPerFileQuota.c)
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

void __fastcall NtfsCalculateQuotaAdjustment(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r9
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  size_t v11; // [rsp+38h] [rbp-90h]
  _QWORD v12[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v13; // [rsp+D8h] [rbp+10h] BYREF

  v13 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    memset(v12, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2752868, v6, (int *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8B002A0164LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2752868LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2752868LL);
    }
    if ( *(_DWORD *)v12[0] != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2752880, v6, (int *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8C002A0170LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2752880LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2752880LL);
    }
    *a3 = -*(_QWORD *)(*(unsigned __int16 *)(v12[0] + 20LL) + v12[0] + 56LL);
    while ( 1 )
    {
      if ( v12[5] )
      {
        LODWORD(v11) = 0;
        v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, &v13, 0, 0LL, v11, (__int64)v12);
      }
      else
      {
        v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, &v13, 0, 0LL, 0, (__int64)v12);
      }
      if ( !v7 )
        break;
      v9 = v12[0];
      if ( *(_DWORD *)v12[0] == 128
        || *(_DWORD *)v12[0] == 144
        && 2LL * *(unsigned __int8 *)(v12[0] + 9LL) == 8
        && *(_QWORD *)(*(unsigned __int16 *)(v12[0] + 10LL) + v12[0]) == 0x30003300490024LL )
      {
        v10 = *a3 + *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
        *a3 = v10;
        if ( *(_BYTE *)(v9 + 8) )
          *a3 = v10 + *(_QWORD *)(v9 + 40);
      }
    }
    NtfsCleanupAttributeContext(v8, v12);
  }
  else
  {
    *a3 = 0LL;
  }
}
