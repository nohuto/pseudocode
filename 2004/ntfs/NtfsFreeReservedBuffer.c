/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C000E148
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C000D584 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000E098 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0017FB0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C001CBB0 (NtfsNonCachedIo.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( a2 == qword_1C0095620 || a2 == qword_1C0095608 || a2 == qword_1C0095650 )
  {
    if ( !--dword_1C00955C8 )
      _InterlockedExchange64(&qword_1C0095550, 0LL);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 5560);
    if ( a2 != *(_QWORD *)(v2 + 128) )
      return 0;
    _InterlockedExchange64((volatile __int64 *)(v2 + 8), 0LL);
  }
  return 1;
}
