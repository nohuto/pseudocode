/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C0004EF0
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00011B0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0004E40 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0004F44 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( a2 == qword_1C0090628 || a2 == qword_1C0090610 || a2 == qword_1C0090658 )
  {
    if ( !--dword_1C00905D0 )
      _InterlockedExchange64(&qword_1C0090558, 0LL);
    return 1;
  }
  v3 = *(_QWORD *)(a1 + 5472);
  if ( a2 == *(_QWORD *)(v3 + 128) )
  {
    _InterlockedExchange64((volatile __int64 *)(v3 + 8), 0LL);
    return 1;
  }
  return 0;
}
