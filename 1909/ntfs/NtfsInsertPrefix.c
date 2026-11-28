/*
 * XREFs of NtfsInsertPrefix @ 0x1C0138B2C
 * Callers:
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     FsLibInsertElementGenericTableAvl @ 0x1C00218D0 (FsLibInsertElementGenericTableAvl.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInsertPrefix(__int64 a1, int a2)
{
  __int64 *v3; // rdx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL) + 336LL, 0LL);
  if ( (*(_DWORD *)(a1 + 4) & 4) == 0 )
  {
    FsLibInsertElementGenericTableAvl(*(_QWORD *)(a1 + 24) + 664LL, v3, (_QWORD *)(a1 + 88), (bool *)&v5);
    if ( (*(_DWORD *)(a1 + 4) & 4) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 4), 4u);
  }
  return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL) + 336LL, 0LL);
}
