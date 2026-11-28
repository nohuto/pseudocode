/*
 * XREFs of NtfsZeroEndOfSectorNonCached @ 0x1C0001710
 * Callers:
 *     NtfsZeroData @ 0x1C0146158 (NtfsZeroData.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0014B1C (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0015D90 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsSingleAsync @ 0x1C00238F8 (NtfsSingleAsync.c)
 *     NtfsAcquireRange @ 0x1C00261D8 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026690 (NtfsReleaseRangeInternal.c)
 *     NtfsWaitOnIo @ 0x1C0026E60 (NtfsWaitOnIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

__int64 __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r13
  __int64 v9; // rdi
  int v10; // r12d
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // cl
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // r13
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rcx
  int v22; // edx
  int v23; // ecx
  int v24; // eax
  int v25; // [rsp+40h] [rbp-C8h]
  int v26; // [rsp+48h] [rbp-C0h]
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  int v30; // [rsp+78h] [rbp-90h]
  __int64 v31; // [rsp+80h] [rbp-88h] BYREF
  __int64 v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+90h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-70h]
  _BYTE v35[32]; // [rsp+A0h] [rbp-68h] BYREF
  char v36[72]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v37; // [rsp+120h] [rbp+18h] BYREF

  v8 = *(_QWORD *)(a3 + 168);
  v9 = *(_QWORD *)(v8 + 96);
  v33 = v9;
  LODWORD(v37) = *(_DWORD *)(v9 + 364);
  v29 = 0LL;
  v32 = *(_QWORD *)(a2 + 8);
  v34 = v32;
  v27 = 0LL;
  v28 = 0LL;
  memset(v35, 0, sizeof(v35));
  v10 = *(_DWORD *)(a1 + 12) & 1;
  v30 = v10;
  if ( ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 104LL) + 64LL)) )
  {
    NtfsAcquireRange(a1, a3, a4 & -*(_DWORD *)(v9 + 356), *(_DWORD *)(v9 + 356), (4 * v10) | 0x10, (__int64)v35);
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 488), &v31, v36);
  if ( (_BYTE)result )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    LOWORD(v13) = 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0);
    NtfsCreateMdlAndBuffer(a1, v12, v13, 516LL, &v37, &v29, &v27);
    *(_QWORD *)(a2 + 8) = v29;
    v14 = *(_BYTE *)(v9 + 488);
    v15 = a4 & -*(_DWORD *)(v9 + 356);
    v16 = *(_DWORD *)(v9 + 364);
    v17 = -v16;
    v37 = v17 & (a4 + (v31 << v14) - v15);
    v18 = v17 & (a4 + (a4 >> v14 << v14) - v15);
    NtfsSingleAsync(a1, *(_QWORD *)(v9 + 224), v9, a3, v18, v37, v16, a2, 3, 0, 0);
    NtfsWaitOnIo(a1, a2, a3);
    NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
    v19 = *(_DWORD *)(a3 + 240);
    v20 = 128;
    if ( v19 != 128 || (*(_WORD *)(a3 + 444) & 0x4000) == 0 || *(_QWORD *)(a3 + 488) || *(_QWORD *)(a3 + 592) == -1LL )
    {
      v21 = a4 & -*(_DWORD *)(v9 + 364);
      v28 = v21;
      if ( !*(_QWORD *)(a3 + 488) )
      {
LABEL_7:
        *(_QWORD *)(a2 + 56) = 0LL;
        v22 = a4 % *(unsigned int *)(v9 + 364);
        memset((void *)(v27 + v22), 0, (unsigned int)(*(_DWORD *)(v9 + 364) - v22));
        if ( *(_QWORD *)(a3 + 488) )
        {
          v23 = *(_DWORD *)(a3 + 184);
          if ( v23 >= 0
            && *(_DWORD *)(a3 + 240) == 128
            && qword_1C008F2D8
            && ((v23 & 0x6000000) == 0
             || (v23 & 0x2000000) != 0 && *(_QWORD *)(a3 + 592) > v28
             || (v23 & 0x4000000) != 0 && *(_QWORD *)(a3 + 592) <= v28) )
          {
            ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD, _QWORD))qword_1C008F2D8)(
              v27,
              v27,
              &v28,
              *(unsigned int *)(v9 + 364),
              *(_QWORD *)(a3 + 488));
          }
        }
        LOBYTE(v26) = 0;
        LOBYTE(v25) = 4;
        NtfsSingleAsync(a1, *(_QWORD *)(v9 + 224), v9, a3, v18, v37, *(_DWORD *)(v9 + 364), a2, v25, v26, 0);
        NtfsWaitOnIo(a1, a2, a3);
        if ( !v10 )
          *(_DWORD *)(a1 + 12) &= ~1u;
        NtfsDeleteMdlAndBuffer(v9, v29, v27);
        result = v32;
        *(_QWORD *)(a2 + 8) = v32;
        goto LABEL_38;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795233LL);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795233LL);
    }
    v24 = *(_DWORD *)(a3 + 184);
    if ( v24 >= 0
      && v19 == v20
      && qword_1C008F2D0
      && ((v24 & 0x6000000) == 0
       || (v24 & 0x2000000) != 0 && *(_QWORD *)(a3 + 592) > v21
       || (v24 & 0x4000000) != 0 && *(_QWORD *)(a3 + 592) <= v21) )
    {
      ((void (__fastcall *)(__int64, __int64 *, _QWORD))qword_1C008F2D0)(v27, &v28, *(unsigned int *)(v9 + 364));
    }
    goto LABEL_7;
  }
LABEL_38:
  if ( (v35[0] & 3) != 0 )
    return NtfsReleaseRangeInternal(v35);
  return result;
}
