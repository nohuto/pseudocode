/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C0015E40
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0011340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0014690 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0015D90 (NtfsDeleteMdlAndBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( a2 == qword_1C008F520 || a2 == qword_1C008F508 || a2 == qword_1C008F550 )
  {
    if ( !--dword_1C008F4C8 )
      _InterlockedExchange64(&qword_1C008F450, 0LL);
    return 1;
  }
  v3 = *(_QWORD *)(a1 + 5488);
  if ( a2 == *(_QWORD *)(v3 + 128) )
  {
    _InterlockedExchange64((volatile __int64 *)(v3 + 8), 0LL);
    return 1;
  }
  return 0;
}
