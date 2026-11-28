/*
 * XREFs of RtlStringCbPrintfW @ 0x18000F6CC
 * Callers:
 *     ConsoleAllocate @ 0x18000F86C (ConsoleAllocate.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x18000F724 (RtlStringVPrintfWorkerW.c)
 */

__int64 RtlStringCbPrintfW(_WORD *a1, unsigned __int64 a2, __int64 a3, ...)
{
  unsigned __int64 v3; // rdx
  int v4; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = a2 >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -1073741811;
  if ( v4 < 0 )
  {
    if ( v3 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)RtlStringVPrintfWorkerW(a1, v3, a3, a3, (__int64 *)va);
  }
  return (unsigned int)v4;
}
