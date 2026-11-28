/*
 * XREFs of NtfsTelemetryCollectReadWritePerfData @ 0x1C001E750
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001E340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C001E9A0 (NtfsAsyncCachedReadCompletionCallBack.c)
 * Callees:
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C0028098 (NtfsTelemetryPostFileObjectInfo.c)
 */

signed int __fastcall NtfsTelemetryCollectReadWritePerfData(__int64 a1, _IRP *a2, __int64 a3)
{
  signed int result; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v8; // r9
  __int64 v9; // r14
  LONGLONG v10; // rbx
  unsigned int v11; // r15d
  unsigned int v12; // edi
  __int64 *v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rbp
  unsigned int v17; // esi
  unsigned int v18; // r11d
  __int64 *v19; // r8
  LONGLONG *v20; // rax
  unsigned int LockArray_high; // r10d
  unsigned int v22; // r10d
  _QWORD *v23; // rdx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  __int64 **i; // rcx
  __int64 v27; // rax

  result = IoGetIoPriorityHint(a2);
  if ( result >= 2 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v8 = *(_QWORD *)(a3 + 80);
    v9 = *((_QWORD *)a2 + 7);
    v10 = PerformanceCounter.QuadPart - v8;
    if ( !v9 )
    {
      for ( i = (__int64 **)*((_QWORD *)a2 + 1); i; v9 += v27 )
      {
        v27 = *((unsigned int *)i + 10);
        i = (__int64 **)*i;
      }
    }
    result = HIBYTE(*(_DWORD *)a3) & 0xF;
    v11 = result + 12;
    if ( (*(_DWORD *)a3 & 0x10000000) == 0 )
      v11 = HIBYTE(*(_DWORD *)a3) & 0xF;
    if ( v9 <= 0 || v11 >= 0x12 || v8 <= 19 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 8476));
    }
    else
    {
      v12 = 0;
      if ( v10 > *(_QWORD *)(a1 + 8488) )
        NtfsTelemetryPostFileObjectInfo(
          a1,
          (_DWORD)a2,
          1,
          (unsigned __int8)v11,
          0LL,
          v9,
          v8,
          1000 * v10 / NtfsPerformanceFrequency.QuadPart,
          0);
      v13 = *(__int64 **)(a1 + 8376);
      v14 = 0;
      v15 = v13[3];
      v16 = *v13;
      v17 = *(unsigned __int16 *)(v15 + 12);
      v18 = *(unsigned __int16 *)(v15 + 14);
      v19 = *(__int64 **)(v15 + 16);
      v20 = *(LONGLONG **)(v15 + 32);
      if ( *(_WORD *)(v15 + 12) )
      {
        while ( v9 > *v19 )
        {
          ++v14;
          ++v19;
          if ( v14 >= v17 )
            goto LABEL_13;
        }
        v17 = v14;
      }
LABEL_13:
      if ( *(_WORD *)(v15 + 14) )
      {
        while ( v10 > *v20 )
        {
          ++v12;
          ++v20;
          if ( v12 >= v18 )
            goto LABEL_16;
        }
        v18 = v12;
      }
LABEL_16:
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( NtfsNumberProcessors == 24 )
        v22 = LockArray_high % 0x18;
      else
        v22 = LockArray_high % NtfsNumberProcessors;
      v23 = (_QWORD *)(v16
                     + v22 * *(_DWORD *)(v15 + 40)
                     + 24 * (v18 + v11 * *(unsigned __int16 *)(v15 + 6) + v17 * *(unsigned __int16 *)(v15 + 8)));
      ++*v23;
      v23[2] += v9;
      v23[1] += v10;
      v24 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( NtfsNumberProcessors == 24 )
      {
        result = 24 * (v24 / 0x18);
        v25 = v24 % 0x18;
      }
      else
      {
        result = v24 / NtfsNumberProcessors;
        v25 = v24 % NtfsNumberProcessors;
      }
      if ( v22 != v25 )
        return ++dword_1C008EA00;
    }
  }
  return result;
}
