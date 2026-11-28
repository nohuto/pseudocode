/*
 * XREFs of NtfsCalculateFcbAllocatedClusterCount @ 0x1C002D444
 * Callers:
 *     NtfsChangeStorageReserveId @ 0x1C00F6864 (NtfsChangeStorageReserveId.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_i @ 0x1C0042C40 (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCalculateFcbAllocatedClusterCount(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // r9d
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  size_t v12; // [rsp+38h] [rbp-90h]
  _QWORD v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v4 = 0LL;
  memset(v13, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v13) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v5, *(_QWORD *)(a2 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198989, v6, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, v13[0], 0x20E0003094DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198989LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 198989LL);
  }
  do
  {
    if ( *(_BYTE *)(v13[0] + 8LL) && !*(_QWORD *)(v13[0] + 16LL) )
    {
      if ( (*(_WORD *)(v13[0] + 12LL) & 0x80FF) != 0 )
        v10 = *(_QWORD *)(v13[0] + 64LL);
      else
        v10 = *(_QWORD *)(v13[0] + 40LL);
      v4 += v10 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
    }
    if ( v13[5] )
    {
      LODWORD(v12) = 0;
      v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v12, (__int64)v13);
    }
    else
    {
      v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v13);
    }
  }
  while ( v7 );
  if ( v13[5] && *(_BYTE *)(v13[6] + 8LL) && !*(_QWORD *)(v13[6] + 16LL) )
  {
    v8 = (unsigned int)*(char *)(*(_QWORD *)(a2 + 96) + 488LL);
    if ( (*(_WORD *)(v13[6] + 12LL) & 0x80FF) != 0 )
      v9 = *(_QWORD *)(v13[6] + 64LL);
    else
      v9 = *(_QWORD *)(v13[6] + 40LL);
    v4 += v9 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
  }
  NtfsCleanupAttributeContext(v8, v13);
  return v4;
}
