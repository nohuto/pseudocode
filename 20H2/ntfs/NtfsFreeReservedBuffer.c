/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C0024098
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C000BB70 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C0010770 (NtfsNonCachedIo.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C00234D4 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0023FE8 (NtfsDeleteMdlAndBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( a2 == qword_1C0096620 || a2 == qword_1C0096608 || a2 == qword_1C0096650 )
  {
    if ( !--dword_1C00965C8 )
      _InterlockedExchange64(&qword_1C0096550, 0LL);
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
