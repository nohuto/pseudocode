/*
 * XREFs of NtfsZeroEndOfSectorNonCached @ 0x1C0043FE4
 * Callers:
 *     NtfsZeroData @ 0x1C0128450 (NtfsZeroData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C0001CB4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0001E40 (NtfsAcquireRange.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0004E40 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00053D4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWaitOnIo @ 0x1C002DD78 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C002DDCC (NtfsSingleAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

char __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r13
  __int64 v9; // rdi
  int v10; // r12d
  char result; // al
  __int64 v12; // rdx
  char v13; // cl
  __int64 v14; // r8
  unsigned int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // r13
  int v18; // edx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  char *v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h] BYREF
  struct _MDL *v25; // [rsp+70h] [rbp-98h] BYREF
  int v26; // [rsp+78h] [rbp-90h]
  LONGLONG v27; // [rsp+80h] [rbp-88h] BYREF
  __int64 v28; // [rsp+88h] [rbp-80h]
  __int64 v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-70h]
  int v31[8]; // [rsp+A0h] [rbp-68h] BYREF
  LONGLONG v32[9]; // [rsp+C0h] [rbp-48h] BYREF
  LONGLONG v33; // [rsp+120h] [rbp+18h] BYREF

  v8 = *(_QWORD *)(a3 + 168);
  v9 = *(_QWORD *)(v8 + 96);
  v29 = v9;
  LODWORD(v33) = *(_DWORD *)(v9 + 356);
  v25 = 0LL;
  v28 = *(_QWORD *)(a2 + 8);
  v30 = v28;
  v23 = 0LL;
  v24 = 0LL;
  memset(v31, 0, sizeof(v31));
  v10 = *(_DWORD *)(a1 + 8) & 1;
  v26 = v10;
  if ( ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 104LL) + 64LL)) )
  {
    NtfsAcquireRange(a1, a3, a4 & -*(_DWORD *)(v9 + 348), *(unsigned int *)(v9 + 348), (4 * v10) | 0x10, (__int64)v31);
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 480), &v27, v32);
  if ( result )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    NtfsCreateMdlAndBuffer(a1, v12, 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0), (POOL_TYPE)516, (ULONG *)&v33, &v25, &v23);
    *(_QWORD *)(a2 + 8) = v25;
    v13 = *(_BYTE *)(v9 + 480);
    v14 = a4 & -*(_DWORD *)(v9 + 348);
    v15 = *(_DWORD *)(v9 + 356);
    v16 = -v15;
    v33 = v16 & (a4 + (v27 << v13) - v14);
    v17 = v16 & (a4 + (a4 >> v13 << v13) - v14);
    NtfsSingleAsync(a1, *(_QWORD *)(v9 + 216), v9, a3, v17, v33, v15, a2, 3, 0, 0);
    NtfsWaitOnIo(a1);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
    v18 = *(_DWORD *)(a3 + 240);
    if ( v18 == 128 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) && *(_QWORD *)(a3 + 592) != -1LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795257LL);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795257LL);
    }
    v19 = a4 & -*(_DWORD *)(v9 + 356);
    v24 = v19;
    if ( *(_QWORD *)(a3 + 488) )
    {
      v20 = *(_DWORD *)(a3 + 184);
      if ( v20 >= 0
        && v18 == 128
        && qword_1C00903D0
        && ((v20 & 0x6000000) == 0
         || (v20 & 0x2000000) != 0 && *(_QWORD *)(a3 + 592) > v19
         || (v20 & 0x4000000) != 0 && *(_QWORD *)(a3 + 592) <= v19) )
      {
        ((void (__fastcall *)(char *, __int64 *, _QWORD))qword_1C00903D0)(v23, &v24, *(unsigned int *)(v9 + 356));
      }
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    v21 = a4 % *(unsigned int *)(v9 + 356);
    memset(&v23[v21], 0, (unsigned int)(*(_DWORD *)(v9 + 356) - v21));
    if ( *(_QWORD *)(a3 + 488) )
    {
      v22 = *(_DWORD *)(a3 + 184);
      if ( v22 >= 0
        && *(_DWORD *)(a3 + 240) == 128
        && qword_1C00903D8
        && ((v22 & 0x6000000) == 0
         || (v22 & 0x2000000) != 0 && *(_QWORD *)(a3 + 592) > v24
         || (v22 & 0x4000000) != 0 && *(_QWORD *)(a3 + 592) <= v24) )
      {
        ((void (__fastcall *)(char *, char *, __int64 *, _QWORD, _QWORD))qword_1C00903D8)(
          v23,
          v23,
          &v24,
          *(unsigned int *)(v9 + 356),
          *(_QWORD *)(a3 + 488));
      }
    }
    NtfsSingleAsync(a1, *(_QWORD *)(v9 + 216), v9, a3, v17, v33, *(_DWORD *)(v9 + 356), a2, 4, 0, 0);
    NtfsWaitOnIo(a1);
    if ( !v10 )
      *(_DWORD *)(a1 + 8) &= ~1u;
    NtfsDeleteMdlAndBuffer(v9, (__int64)v25, v23);
    result = v28;
    *(_QWORD *)(a2 + 8) = v28;
  }
  if ( (v31[0] & 3) != 0 )
    return NtfsReleaseRangeInternal(v31);
  return result;
}
