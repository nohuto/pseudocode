/*
 * XREFs of NtfsNameIsStillPresent @ 0x1C015C278
 * Callers:
 *     NtfsOpenSubdirectory @ 0x1C00D62E0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 678729, v12, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v13, (_LIST_ENTRY *)0x6D000A5B49LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 678729LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 678729LL);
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
