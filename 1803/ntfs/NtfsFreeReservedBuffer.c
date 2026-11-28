/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C00057F0
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0004F8C (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000574C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001C340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( a2 == qword_1C00874E0 || a2 == qword_1C00874C8 || a2 == qword_1C0087510 )
  {
    if ( !--dword_1C0087488 )
      _InterlockedExchange64(&qword_1C0087410, 0LL);
    return 1;
  }
  v3 = *(_QWORD *)(a1 + 5192);
  if ( a2 == *(_QWORD *)(v3 + 128) )
  {
    _InterlockedExchange64((volatile __int64 *)(v3 + 8), 0LL);
    return 1;
  }
  return 0;
}
