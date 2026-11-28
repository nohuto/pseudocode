/*
 * XREFs of TxfActOnFileExceptionFilter @ 0x1C005A370
 * Callers:
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 */

__int64 __fastcall TxfActOnFileExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2, char a3)
{
  __int64 v6; // rdx
  unsigned __int32 v7; // ecx

  v6 = **a2;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v6 != 294
    && (_DWORD)v6
    && (unsigned int)(v6 - 298) > 1
    && (unsigned int)v6 < 0xFFFFFFED
    && (_DWORD)v6 != -1073741608
    && (_DWORD)v6 != -1073741802
    && (unsigned int)(v6 + 2147483643) > 1
    && (_DWORD)v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 3411602LL);
  }
  if ( (a3 & 0x10) == 0 && ((v7 = **a2, v7 == -1073741608) || v7 == -1073741432) )
    return NtfsExceptionFilter(BugCheckParameter2, a2);
  else
    return 0LL;
}
