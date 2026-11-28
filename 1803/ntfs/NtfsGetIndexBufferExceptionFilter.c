/*
 * XREFs of NtfsGetIndexBufferExceptionFilter @ 0x1C01D79CC
 * Callers:
 *     GetIndexBuffer @ 0x1C00E9C38 (GetIndexBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsGetIndexBufferExceptionFilter(__int64 a1, _DWORD **a2, char a3)
{
  __int64 v5; // rdx

  v5 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v5 )
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1320214LL);
  return **a2 == -1073741697 && !a3;
}
