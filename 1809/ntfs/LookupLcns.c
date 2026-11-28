/*
 * XREFs of LookupLcns @ 0x1C00D9048
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall LookupLcns(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  char v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v16; // r9d
  unsigned int v17; // [rsp+40h] [rbp-28h]
  int v18[2]; // [rsp+50h] [rbp-18h] BYREF
  int v19[2]; // [rsp+58h] [rbp-10h] BYREF

  v6 = a4;
  if ( !a4 )
    return 1;
  while ( !a5 )
  {
    v11 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, a3, (LONGLONG *)v18, (LONGLONG *)v19, 0LL, 0LL, 0LL, 0LL, v17);
    if ( !v11 || (v12 = *(_QWORD *)v18, *(_QWORD *)v18 == -1LL) )
    {
      v12 = 0LL;
      v13 = v6;
      *(_QWORD *)v18 = 0LL;
      v11 = 0;
      goto LABEL_6;
    }
LABEL_5:
    v13 = *(_QWORD *)v19;
LABEL_6:
    if ( v13 > v6 )
      v13 = v6;
    *(_QWORD *)v19 = v13;
    if ( (_DWORD)v13 )
    {
      v14 = (unsigned int)v13;
      do
      {
        *a6++ = v12;
        if ( v11 )
          ++v12;
        --v14;
      }
      while ( v14 );
      *(_QWORD *)v18 = v12;
    }
    a3 += v13;
    v6 -= v13;
    if ( !v6 )
      return 1;
  }
  v11 = NtfsLookupRealAllocationInternal(a1, a2, 0, a3, v18, v19, 0LL, 0LL);
  if ( v11 )
  {
    v12 = *(_QWORD *)v18;
    if ( !*(_QWORD *)v18 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1448594, v16, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161A92LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1448594LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1448594LL);
    }
    goto LABEL_5;
  }
  return 0;
}
