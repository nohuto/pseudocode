/*
 * XREFs of NtfsAllocateCompressionBuffer @ 0x1C000DD18
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000CF28 (NtfsPrepareComplexBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C000D93C (NtfsPlanComplexIoRuns.c)
 * Callees:
 *     NtfsCreateMdlAndBuffer @ 0x1C000DE18 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000E098 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsBuildZeroMdl @ 0x1C00137BC (NtfsBuildZeroMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAllocateCompressionBuffer(
        __int64 a1,
        _BOOL8 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned __int8 a6)
{
  _DWORD *v6; // r14
  __int64 v10; // r13
  __int64 v11; // rcx
  _DWORD *v12; // rdi
  __int64 v13; // r8
  _QWORD *v14; // r15
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // rax
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v6 = a5;
  v18 = 0LL;
  v10 = a2;
  v11 = *a5;
  v12 = (_DWORD *)(a4 + 40);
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
      v11 = (unsigned int)*v6;
    }
    *v12 = v11;
    if ( a6 )
    {
      v17 = NtfsBuildZeroMdl(v11, (unsigned int)*v6);
      v15 = v17;
      if ( !v17 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 789900LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 789900LL);
        __debugbreak();
      }
      *v12 = *(_DWORD *)(v17 + 40);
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
  result = (unsigned int)*v12;
  *v6 = result;
  return result;
}
