/*
 * XREFs of NtfsAllocateCompressionBuffer @ 0x1C0014A14
 * Callers:
 *     NtfsPlanComplexIoRuns @ 0x1C00139F8 (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013DCC (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsCreateMdlAndBuffer @ 0x1C0014B1C (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0015D90 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsBuildZeroMdl @ 0x1C001AA20 (NtfsBuildZeroMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAllocateCompressionBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned __int8 a6)
{
  _DWORD *v6; // r14
  _DWORD *v7; // rdi
  unsigned int v10; // r9d
  __int64 v11; // rsi
  __int64 v13; // rcx
  _QWORD *v14; // r15
  bool v15; // zf
  unsigned int *v16; // rcx
  __int64 result; // rax
  __int64 v18; // rax

  v6 = a5;
  v7 = (_DWORD *)(a4 + 40);
  v10 = *(_DWORD *)(a4 + 40);
  v11 = a3;
  v13 = *a5;
  if ( (unsigned int)v13 > v10 || (a3 = *(_QWORD *)(a4 + 32) == 0LL, a6 != (_DWORD)a3) )
  {
    v14 = (_QWORD *)(a4 + 32);
    if ( *(_QWORD *)(a4 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(v11 + 8) + 40LL) = v10;
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a2 + 176), *(_QWORD *)(v11 + 8), *v14);
      *(_QWORD *)(v11 + 8) = *(_QWORD *)(a4 + 48);
      *(_QWORD *)(v11 + 112) = *(_QWORD *)(a4 + 56);
      *(_QWORD *)(a4 + 48) = 0LL;
      *v14 = 0LL;
      v13 = (unsigned int)*v6;
    }
    v15 = a6 == 0;
    *v7 = v13;
    if ( v15 )
    {
      LOWORD(a3) = 2 - ((*(_DWORD *)(a2 + 496) & 8) != 0);
      NtfsCreateMdlAndBuffer(a1, a2, a3, 516LL, v7, &a5, a4 + 32);
      v16 = a5;
    }
    else
    {
      v18 = NtfsBuildZeroMdl(v13, (unsigned int)*v6);
      v16 = (unsigned int *)v18;
      if ( !v18 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 789875LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 789875LL);
        __debugbreak();
      }
      *v7 = *(_DWORD *)(v18 + 40);
    }
    *(_QWORD *)(a4 + 48) = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(a4 + 56) = *(_QWORD *)(v11 + 112);
    *(_QWORD *)(v11 + 8) = v16;
    *(_QWORD *)(v11 + 112) = *v14;
  }
  result = (unsigned int)*v7;
  *v6 = result;
  return result;
}
