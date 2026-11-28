/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C00046BC
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0002F0C (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000460C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsNonCachedIo @ 0x1C000FEB0 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001E340 (NtfsMasterIrpAsyncCompletionRoutine.c)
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
