/*
 * XREFs of NtfsGetIndexBufferExceptionFilter @ 0x1C01F8DC0
 * Callers:
 *     GetIndexBuffer @ 0x1C00F3558 (GetIndexBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsGetIndexBufferExceptionFilter(__int64 a1, _DWORD **a2, char a3)
{
  __int64 v5; // rdx

  v5 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v5 )
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1320328LL);
  return **a2 == -1073741697 && !a3;
}
