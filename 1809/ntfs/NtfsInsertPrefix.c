/*
 * XREFs of NtfsInsertPrefix @ 0x1C0116F80
 * Callers:
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 * Callees:
 *     FsLibInsertElementGenericTableAvl @ 0x1C001CB70 (FsLibInsertElementGenericTableAvl.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInsertPrefix(__int64 a1, int a2)
{
  __int64 **v3; // rdx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL) + 336LL, 0LL);
  if ( (*(_DWORD *)(a1 + 4) & 4) == 0 )
  {
    FsLibInsertElementGenericTableAvl(*(_QWORD *)(a1 + 24) + 664LL, v3, (__int64 **)(a1 + 88), (bool *)&v5);
    if ( (*(_DWORD *)(a1 + 4) & 4) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 4), 4u);
  }
  return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL) + 336LL, 0LL);
}
