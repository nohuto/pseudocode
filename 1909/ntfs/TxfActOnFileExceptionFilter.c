/*
 * XREFs of TxfActOnFileExceptionFilter @ 0x1C005541C
 * Callers:
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfActOnFileExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2, char a3)
{
  __int64 v6; // rdx
  unsigned __int32 v7; // ecx

  v6 = **a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v6 )
    NtfsStatusTraceAndDebugInternal(0LL, v6, 3411602LL);
  if ( (a3 & 0x10) == 0 && ((v7 = **a2, v7 == -1073741608) || v7 == -1073741432) )
    return NtfsExceptionFilter(BugCheckParameter2, a2);
  else
    return 0LL;
}
