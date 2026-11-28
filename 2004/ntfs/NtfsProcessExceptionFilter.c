/*
 * XREFs of NtfsProcessExceptionFilter @ 0x1C004DD28
 * Callers:
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsProcessExceptionFilter(NTSTATUS **a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rdx

  v1 = 0;
  v3 = (unsigned int)**a1;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v3 != 294
    && (_DWORD)v3
    && (unsigned int)(v3 - 298) > 1
    && (unsigned int)v3 < 0xFFFFFFED
    && (_DWORD)v3 != -1073741608
    && (_DWORD)v3 != -1073741802
    && (unsigned int)(v3 + 2147483643) > 1
    && (_DWORD)v3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v3, 1639492LL);
  }
  LOBYTE(v1) = FsRtlIsNtstatusExpected(**a1) != 0;
  return v1;
}
