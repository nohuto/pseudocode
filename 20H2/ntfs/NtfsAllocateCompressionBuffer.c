/*
 * XREFs of NtfsAllocateCompressionBuffer @ 0x1C0023C68
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0022E78 (NtfsPrepareComplexBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C002388C (NtfsPlanComplexIoRuns.c)
 * Callees:
 *     NtfsBuildZeroMdl @ 0x1C0007334 (NtfsBuildZeroMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0023D68 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0023FE8 (NtfsDeleteMdlAndBuffer.c)
 */

__int64 __fastcall NtfsAllocateCompressionBuffer(
        __int64 a1,
        _BOOL8 a2,
        __int64 a3,
        __int64 a4,
        ULONG *a5,
        unsigned __int8 a6)
{
  ULONG *v6; // r14
  __int64 v10; // r13
  __int64 v11; // rcx
  ULONG *v12; // rdi
  __int64 v13; // r8
  _QWORD *v14; // r15
  PMDL v15; // rcx
  __int64 result; // rax
  PMDL v17; // rax
  struct _MDL *v18; // [rsp+88h] [rbp+20h] BYREF

  v6 = a5;
  v18 = 0LL;
  v10 = a2;
  v11 = *a5;
  v12 = (ULONG *)(a4 + 40);
  v13 = *(unsigned int *)(a4 + 40);
  if ( (unsigned int)v11 > (unsigned int)v13 || (a2 = *(_QWORD *)(a4 + 32) == 0LL, a6 != a2) )
  {
    v14 = (_QWORD *)(a4 + 32);
    if ( *(_QWORD *)(a4 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 40LL) = v13;
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(v10 + 176), *(_QWORD *)(a3 + 8), *v14);
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(a4 + 48);
      *(_QWORD *)(a3 + 112) = *(_QWORD *)(a4 + 56);
      *(_QWORD *)(a4 + 48) = 0LL;
      *v14 = 0LL;
      v11 = *v6;
    }
    *v12 = v11;
    if ( a6 )
    {
      v17 = NtfsBuildZeroMdl(v11, *v6);
      v15 = v17;
      if ( !v17 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 789900LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 789900LL);
      }
      *v12 = v17->ByteCount;
    }
    else
    {
      LOWORD(v13) = 2 - ((*(_DWORD *)(v10 + 496) & 8) != 0);
      NtfsCreateMdlAndBuffer(a1, a2, v13, 516LL, a4 + 40, &v18, a4 + 32);
      v15 = v18;
    }
    *(_QWORD *)(a4 + 48) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a4 + 56) = *(_QWORD *)(a3 + 112);
    *(_QWORD *)(a3 + 8) = v15;
    *(_QWORD *)(a3 + 112) = *v14;
  }
  result = *v12;
  *v6 = result;
  return result;
}
