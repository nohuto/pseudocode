/*
 * XREFs of NtfsTelemetryCollectTrimPerfData @ 0x1C001D2D0
 * Callers:
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C001C9E0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001CC60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     FsLibFindBucket @ 0x1C001D368 (FsLibFindBucket.c)
 */

void __fastcall NtfsTelemetryCollectTrimPerfData(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  _QWORD *Bucket; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  _DWORD v9[6]; // [rsp+40h] [rbp-18h] BYREF

  v9[0] = 0;
  if ( a5 && a4 && a2 < 2 )
  {
    Bucket = (_QWORD *)FsLibFindBucket(
                         *(_QWORD *)(*(_QWORD *)(a1 + 8496) + 56LL),
                         a2,
                         a3,
                         a5,
                         *(_QWORD *)(*(_QWORD *)(a1 + 8496) + 32LL),
                         32,
                         NtfsNumberProcessors,
                         (__int64)v9);
    ++*Bucket;
    Bucket[2] += v7;
    Bucket[1] += v8;
    Bucket[3] += a4;
    if ( v9[0] != HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors )
      ++dword_1C00959C0;
  }
  else
  {
    ++*(_DWORD *)(a1 + 8604);
  }
}
