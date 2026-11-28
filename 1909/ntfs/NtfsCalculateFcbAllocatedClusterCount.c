/*
 * XREFs of NtfsCalculateFcbAllocatedClusterCount @ 0x1C002A750
 * Callers:
 *     NtfsChangeStorageReserveId @ 0x1C00B3330 (NtfsChangeStorageReserveId.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_i @ 0x1C00405B8 (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  size_t Size; // [rsp+38h] [rbp-90h]
  __int64 v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v4 = 0LL;
  memset(v13, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v5, *(_QWORD *)(a2 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198958, v6, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, v13[0], 0x20E0003092ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198958LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 198958LL);
  }
  do
  {
    if ( *(_BYTE *)(v13[0] + 8) && !*(_QWORD *)(v13[0] + 16) )
    {
      if ( (*(_WORD *)(v13[0] + 12) & 0x80FF) != 0 )
        v10 = *(_QWORD *)(v13[0] + 64);
      else
        v10 = *(_QWORD *)(v13[0] + 40);
      v4 += v10 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
    }
    if ( v13[5] )
    {
      LODWORD(Size) = 0;
      v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0, 0LL, Size, (__int64)v13);
    }
    else
    {
      v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v13);
    }
  }
  while ( v7 );
  if ( v13[5] && *(_BYTE *)(v13[6] + 8) && !*(_QWORD *)(v13[6] + 16) )
  {
    LOBYTE(v8) = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
    if ( (*(_WORD *)(v13[6] + 12) & 0x80FF) != 0 )
      v9 = *(_QWORD *)(v13[6] + 64);
    else
      v9 = *(_QWORD *)(v13[6] + 40);
    v4 += v9 >> v8;
  }
  NtfsCleanupAttributeContext(v8, v13);
  return v4;
}
