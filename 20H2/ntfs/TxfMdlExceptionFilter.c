/*
 * XREFs of TxfMdlExceptionFilter @ 0x1C01FAE50
 * Callers:
 *     NtfsCompleteMdl @ 0x1C01F9270 (NtfsCompleteMdl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfMdlExceptionFilter(unsigned int **a1, int *a2, unsigned int *a3)
{
  int v3; // edi
  unsigned int v5; // ebx
  char v6; // al

  v3 = 0;
  v5 = **a1;
  v6 = NtfsStatusDebugFlags;
  *a3 = v5;
  if ( v6
    && v5 != 294
    && v5
    && v5 - 298 > 1
    && v5 < 0xFFFFFFED
    && v5 != -1073741608
    && v5 != -1073741802
    && v5 + 2147483643 > 1
    && v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 331898LL);
  }
  if ( v5 != -1073741432 && v5 != -1073741608 )
    v3 = 1;
  *a2 = v3;
  return 1LL;
}
