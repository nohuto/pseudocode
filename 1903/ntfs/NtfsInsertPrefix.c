/*
 * XREFs of NtfsInsertPrefix @ 0x1C013A8AC
 * Callers:
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 * Callees:
 *     FsLibInsertElementGenericTableAvl @ 0x1C0022C40 (FsLibInsertElementGenericTableAvl.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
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
