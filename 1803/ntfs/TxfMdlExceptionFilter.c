/*
 * XREFs of TxfMdlExceptionFilter @ 0x1C01A3610
 * Callers:
 *     NtfsCompleteMdl @ 0x1C01A2DD4 (NtfsCompleteMdl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfMdlExceptionFilter(unsigned int **a1, int *a2, unsigned int *a3)
{
  int v3; // edi
  unsigned int v5; // ebx
  char v6; // al
  __int64 result; // rax

  v3 = 0;
  v5 = **a1;
  v6 = NtfsStatusDebugFlags;
  *a3 = v5;
  if ( v6 && v5 )
    NtfsStatusTraceAndDebugInternal(0LL, v5, 330996LL);
  result = 1LL;
  if ( v5 != -1073741432 && v5 != -1073741608 )
    v3 = 1;
  *a2 = v3;
  return result;
}
