/*
 * XREFs of NtfsTelemetryCollectFlushPerfData @ 0x1C002504C
 * Callers:
 *     NtfsFlushCompletionRoutine @ 0x1C0024E80 (NtfsFlushCompletionRoutine.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     FsLibFindBucket @ 0x1C001CB9C (FsLibFindBucket.c)
 */

LARGE_INTEGER __fastcall NtfsTelemetryCollectFlushPerfData(__int64 a1, int a2, __int64 a3)
{
  LARGE_INTEGER result; // rax
  _QWORD *Bucket; // rax
  __int64 v8; // r8
  unsigned int v9; // edx
  int v10; // [rsp+58h] [rbp+10h] BYREF

  result = KeQueryPerformanceCounter(0LL);
  if ( a2 >= 2 || a3 <= 19 )
  {
    ++*(_DWORD *)(a1 + 8476);
  }
  else
  {
    Bucket = (_QWORD *)FsLibFindBucket(
                         *(_QWORD *)(*(_QWORD *)(a1 + 8376) + 88LL),
                         a2,
                         result.QuadPart - a3,
                         0LL,
                         *(_QWORD *)(*(_QWORD *)(a1 + 8376) + 64LL),
                         16,
                         NtfsNumberProcessors,
                         &v10);
    ++*Bucket;
    Bucket[1] += v8;
    LODWORD(Bucket) = HIDWORD(KeGetPcr()[1].LockArray);
    v9 = (unsigned int)Bucket % NtfsNumberProcessors;
    result.QuadPart = (unsigned int)Bucket / NtfsNumberProcessors;
    if ( v10 != v9 )
      return (LARGE_INTEGER)(unsigned int)++dword_1C008EA00;
  }
  return result;
}
