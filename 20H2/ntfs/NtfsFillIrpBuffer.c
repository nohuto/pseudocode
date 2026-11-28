/*
 * XREFs of NtfsFillIrpBuffer @ 0x1C0007E68
 * Callers:
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00125E0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFixDataError @ 0x1C00286B0 (NtfsFixDataError.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0007F7C (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillMdl @ 0x1C0027218 (NtfsFillMdl.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     HviFillMemory @ 0x1C0066704 (HviFillMemory.c)
 */

void *__fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rdi
  __int64 v9; // rax
  __int64 v10; // r8

  v5 = a4;
  v9 = NtfsMapUserBufferNoRaise(a2, 16LL);
  if ( !v9 )
    return (void *)NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), a3, (unsigned int)v5, a5);
  if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
    return memset((void *)(v9 + v5), a5, a3);
  LOBYTE(v10) = a5;
  return (void *)HviFillMemory(v9 + v5, a3, v10);
}
