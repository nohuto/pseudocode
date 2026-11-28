/*
 * XREFs of NtfsWriteRawExceptionFilter @ 0x1C0043120
 * Callers:
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteRawExceptionFilter(__int64 a1, unsigned int **a2)
{
  __int64 v2; // rdx

  v2 = **a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 1206108LL);
  return 1LL;
}
