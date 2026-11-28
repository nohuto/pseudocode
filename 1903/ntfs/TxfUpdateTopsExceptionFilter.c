/*
 * XREFs of TxfUpdateTopsExceptionFilter @ 0x1C0059004
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C00DB8E4 (TxfFsctlModifyRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0171244 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateNewRMGuid @ 0x1C0233DC8 (TxfCreateNewRMGuid.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C000ADC8 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall TxfUpdateTopsExceptionFilter(__int64 a1, int **a2)
{
  __int64 v4; // rdx
  int v5; // ebx

  v4 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 3345148LL);
  v5 = **a2;
  NtfsCorruptionBreakPointTest(a1, v5);
  return v5 == -1073741608 || v5 == -1073741432;
}
