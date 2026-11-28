/*
 * XREFs of NtfsFillIrpBuffer @ 0x1C0023E50
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0011AC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     NtfsFixDataError @ 0x1C0026DE0 (NtfsFixDataError.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C00242A0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsFillMdl @ 0x1C0026F54 (NtfsFillMdl.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     HviFillMemory @ 0x1C00612A8 (HviFillMemory.c)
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
  if ( (*(_DWORD *)(a1 + 8) & 0x10000000) == 0 )
    return memset((void *)(v9 + v5), a5, a3);
  LOBYTE(v10) = a5;
  return (void *)HviFillMemory(v9 + v5, a3, v10);
}
