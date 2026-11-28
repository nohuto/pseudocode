/*
 * XREFs of NtfsCalculateFcbAllocatedClusterCount @ 0x1C003E818
 * Callers:
 *     NtfsChangeStorageReserveId @ 0x1C012AD5C (NtfsChangeStorageReserveId.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_i @ 0x1C003ED54 (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCalculateFcbAllocatedClusterCount(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // r9d
  __int64 v7; // rax
  char v8; // al
  __int64 v9; // rcx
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
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v5, *(_QWORD *)(a2 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198925, v6, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, v13[0], 0x20E0003090DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198925LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 198925LL);
  }
  do
  {
    if ( *(_BYTE *)(v13[0] + 8) && !*(_QWORD *)(v13[0] + 16) )
    {
      if ( (*(_WORD *)(v13[0] + 12) & 0x80FF) != 0 )
        v7 = *(_QWORD *)(v13[0] + 64);
      else
        v7 = *(_QWORD *)(v13[0] + 40);
      v4 += v7 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 480LL);
    }
    if ( v13[5] )
    {
      LODWORD(Size) = 0;
      v8 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Size, (__int64)v13);
    }
    else
    {
      v8 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v13);
    }
  }
  while ( v8 );
  if ( v13[5] && *(_BYTE *)(v13[6] + 8) && !*(_QWORD *)(v13[6] + 16) )
  {
    v9 = (unsigned int)*(char *)(*(_QWORD *)(a2 + 96) + 480LL);
    if ( (*(_WORD *)(v13[6] + 12) & 0x80FF) != 0 )
      v10 = *(_QWORD *)(v13[6] + 64);
    else
      v10 = *(_QWORD *)(v13[6] + 40);
    v4 += v10 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 480LL);
  }
  NtfsCleanupAttributeContext(v9, v13);
  return v4;
}
