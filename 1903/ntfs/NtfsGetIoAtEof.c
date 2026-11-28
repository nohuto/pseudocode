/*
 * XREFs of NtfsGetIoAtEof @ 0x1C000B4E0
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCopyWriteA @ 0x1C00E8E70 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C011A8B0 (NtfsCopyReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C01282F0 (NtfsPrepareMdlWriteA.c)
 *     NtfsMdlReadA @ 0x1C0129220 (NtfsMdlReadA.c)
 *     NtfsCompleteMdl @ 0x1C01D0A4C (NtfsCompleteMdl.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E533C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetIoAtEof(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  __int64 v7; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r10d
  _QWORD *v11; // rax
  unsigned int IoAtEof; // eax
  unsigned int v13; // ebp

  v7 = *(_QWORD *)(a1 + 136);
  v9 = *(_QWORD *)(a2 + 168);
  v10 = 0;
  v11 = (_QWORD *)(v7 + 40);
  do
  {
    if ( *v11 == v9 )
      goto LABEL_9;
    ++v10;
    ++v11;
  }
  while ( v10 < 2 );
  if ( *(_QWORD *)(v7 + 56) == a2 )
  {
LABEL_9:
    *a6 = 1;
    return 0LL;
  }
  IoAtEof = FsRtlGetIoAtEof(a2 + 104, a2 + 144);
  v13 = IoAtEof;
  if ( !IoAtEof )
  {
    if ( *a6 )
      *(_QWORD *)(a1 + 56) = a2;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 3868515LL);
  return v13;
}
