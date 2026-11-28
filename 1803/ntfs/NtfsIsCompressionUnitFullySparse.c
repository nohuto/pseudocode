/*
 * XREFs of NtfsIsCompressionUnitFullySparse @ 0x1C0026E84
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsIsCompressionUnitFullySparse(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  signed __int64 v5; // rdi
  LONGLONG v6; // r14
  char v7; // al
  char v8; // bl
  LONGLONG v9; // rcx
  int v11; // r9d
  LONGLONG v12; // [rsp+68h] [rbp+10h] BYREF
  LONGLONG v13; // [rsp+70h] [rbp+18h] BYREF

  v5 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL);
  v6 = -(int)v5 & a3;
  v7 = NtfsLookupAllocation(a1, a2, v6, &v13, &v12);
  v8 = 0;
  if ( !v7 )
  {
    v9 = v12;
    do
    {
      if ( v9 >= v5 )
        break;
      v6 += v9;
      v5 -= v9;
      v7 = NtfsLookupAllocation(a1, a2, v6, &v13, &v12);
      v9 = v12;
      if ( !v12 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 789765, v11, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1A7000C0D05LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 789765LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 789765LL);
      }
    }
    while ( !v7 );
    if ( !v7 && v9 >= v5 )
      return 1;
  }
  return v8;
}
