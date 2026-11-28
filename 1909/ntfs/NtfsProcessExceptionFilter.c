/*
 * XREFs of NtfsProcessExceptionFilter @ 0x1C004A3B8
 * Callers:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsProcessExceptionFilter(NTSTATUS **a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rdx

  v1 = 0;
  v3 = (unsigned int)**a1;
  if ( NtfsStatusDebugFlags && (_DWORD)v3 )
    NtfsStatusTraceAndDebugInternal(0LL, v3, 1639411LL);
  LOBYTE(v1) = FsRtlIsNtstatusExpected(**a1) != 0;
  return v1;
}
