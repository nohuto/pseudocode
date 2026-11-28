/*
 * XREFs of NtfsTelemetryCollectReadWritePerfData @ 0x1C0001798
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C00010E0 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00011B0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 * Callees:
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C00263FC (NtfsTelemetryPostFileObjectInfo.c)
 */

int __fastcall NtfsTelemetryCollectReadWritePerfData(__int64 a1, _IRP *a2, __int64 a3)
{
  int result; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // rsi
  LONGLONG v11; // rbp
  bool v12; // zf
  unsigned int v13; // r15d
  __int64 *v14; // rax
  __int64 v15; // r9
  __int64 v16; // rdi
  unsigned int v17; // eax
  unsigned int v18; // r11d
  unsigned int v19; // r10d
  __int64 *v20; // rcx
  LONGLONG *v21; // rdx
  unsigned int v22; // r8d
  _QWORD *v23; // rcx
  unsigned int LockArray_high; // eax
  unsigned int v25; // edx
  __int64 **v26; // rcx
  __int64 v27; // rax
  __int64 v28; // [rsp+30h] [rbp-38h]

  result = IoGetIoPriorityHint(a2);
  if ( result >= 2 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v8 = *(_QWORD *)(a3 + 80);
    v9 = 0;
    v10 = *((_QWORD *)a2 + 7);
    v11 = PerformanceCounter.QuadPart - v8;
    if ( !v10 )
    {
      v26 = (__int64 **)*((_QWORD *)a2 + 1);
      while ( v26 )
      {
        v27 = *((unsigned int *)v26 + 10);
        v26 = (__int64 **)*v26;
        v10 += v27;
      }
    }
    result = HIBYTE(*(_DWORD *)a3) & 0xF;
    v12 = (*(_DWORD *)a3 & 0x10000000) == 0;
    v13 = result + 12;
    if ( v12 )
      v13 = result;
    if ( v10 <= 0 || v13 >= 0x12 || v8 <= 19 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 8468));
    }
    else
    {
      if ( v11 > *(_QWORD *)(a1 + 8480) )
      {
        v28 = v8;
        LOBYTE(v8) = v13;
        NtfsTelemetryPostFileObjectInfo(
          a1,
          (_DWORD)a2,
          1,
          v8,
          0LL,
          v10,
          v28,
          1000 * v11 / NtfsPerformanceFrequency.QuadPart,
          0);
      }
      v14 = *(__int64 **)(a1 + 8368);
      v15 = v14[3];
      v16 = *v14;
      v17 = 0;
      v18 = *(unsigned __int16 *)(v15 + 12);
      v19 = *(unsigned __int16 *)(v15 + 14);
      v20 = *(__int64 **)(v15 + 16);
      v21 = *(LONGLONG **)(v15 + 32);
      if ( *(_WORD *)(v15 + 12) )
      {
        while ( v10 > *v20 )
        {
          ++v17;
          ++v20;
          if ( v17 >= v18 )
            goto LABEL_13;
        }
        v18 = v17;
      }
LABEL_13:
      if ( *(_WORD *)(v15 + 14) )
      {
        while ( v11 > *v21 )
        {
          ++v9;
          ++v21;
          if ( v9 >= v19 )
            goto LABEL_16;
        }
        v19 = v9;
      }
LABEL_16:
      v22 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
      v23 = (_QWORD *)(v16
                     + v22 * *(_DWORD *)(v15 + 40)
                     + 24 * (v19 + v13 * *(unsigned __int16 *)(v15 + 6) + v18 * *(unsigned __int16 *)(v15 + 8)));
      ++*v23;
      v23[2] += v10;
      v23[1] += v11;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v25 = LockArray_high % NtfsNumberProcessors;
      result = LockArray_high / NtfsNumberProcessors;
      if ( v22 != v25 )
        return ++dword_1C008FB20;
    }
  }
  return result;
}
