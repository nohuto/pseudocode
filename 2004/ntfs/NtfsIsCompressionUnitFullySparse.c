/*
 * XREFs of NtfsIsCompressionUnitFullySparse @ 0x1C000E9A8
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000CF28 (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroData @ 0x1C010DC60 (NtfsZeroData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C001F1F0 (NtfsLookupAllocation.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsIsCompressionUnitFullySparse(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rcx
  char v5; // bl
  signed __int64 v7; // rdi
  unsigned __int64 v8; // r14
  char v9; // cl
  signed __int64 v10; // rax
  int v12; // r9d
  signed __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a2 + 176);
  v5 = 0;
  v14 = 0LL;
  v13 = 0LL;
  v7 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(v4 + 480)) >> *(_BYTE *)(v4 + 488);
  v8 = -(int)v7 & a3;
  v9 = NtfsLookupAllocation(a1, a2, v8, &v14, &v13);
  if ( !v9 )
  {
    v10 = v13;
    do
    {
      if ( v10 >= v7 )
        break;
      v8 += v10;
      v7 -= v10;
      v9 = NtfsLookupAllocation(a1, a2, v8, &v14, &v13);
      v10 = v13;
      if ( !v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 789790, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1A7000C0D1ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 789790LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 789790LL);
        JUMPOUT(0x1C003B3A4LL);
      }
    }
    while ( !v9 );
    if ( !v9 && v10 >= v7 )
      return 1;
  }
  return v5;
}
