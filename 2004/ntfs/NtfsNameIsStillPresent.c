/*
 * XREFs of NtfsNameIsStillPresent @ 0x1C0111E18
 * Callers:
 *     NtfsOpenSubdirectory @ 0x1C00D58C0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0033500 (memcmp.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsNameIsStillPresent(__int64 a1, __int64 a2, const void **a3, _DWORD *a4, int a5, __int64 a6)
{
  __int64 v10; // rcx
  char i; // si
  int v12; // r9d
  __int64 v13; // r14
  __int64 v14; // rcx
  char v15; // al
  size_t v17; // [rsp+38h] [rbp-A0h]
  _QWORD v18[12]; // [rsp+60h] [rbp-78h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
    return 0;
  memset(v18, 0, 0x50uLL);
  v18[10] = a6;
  for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v18); i; i = v15 )
  {
    v13 = v18[0];
    if ( *(_BYTE *)(v18[0] + 8LL) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 678788, v12, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v13, (_LIST_ENTRY *)0x6D000A5B84LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 678788LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 678788LL);
    }
    v14 = v18[0] + *(unsigned __int16 *)(v18[0] + 20LL);
    if ( *(_DWORD *)v14 == *a4
      && *(unsigned __int8 *)(v14 + 65) == a5
      && *(_WORD *)a3 == 2 * *(unsigned __int8 *)(v14 + 64)
      && !memcmp(a3[1], (const void *)(v14 + 66), *(unsigned __int16 *)a3) )
    {
      break;
    }
    if ( v18[5] )
    {
      LODWORD(v17) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v17, (__int64)v18);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
    }
  }
  NtfsCleanupAttributeContext(v10, v18);
  return i;
}
