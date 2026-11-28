/*
 * XREFs of NtfsGetIoAtEof @ 0x1C00199A0
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsCopyWriteA @ 0x1C00FC8C0 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00FD580 (NtfsCopyReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0113870 (NtfsPrepareMdlWriteA.c)
 *     NtfsMdlReadA @ 0x1C01139B0 (NtfsMdlReadA.c)
 *     NtfsCompleteMdl @ 0x1C01A2DD4 (NtfsCompleteMdl.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetIoAtEof(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  __int64 v7; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r10d
  _QWORD *v11; // rax
  unsigned int IoAtEof; // eax
  unsigned int v13; // ebp

  v7 = *(_QWORD *)(a1 + 104);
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
  IoAtEof = FsRtlGetIoAtEof(a2 + 104, a2 + 144, a3, a4, a5, a6);
  v13 = IoAtEof;
  if ( !IoAtEof )
  {
    if ( *a6 )
      *(_QWORD *)(a1 + 56) = a2;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 3868469LL);
  return v13;
}
