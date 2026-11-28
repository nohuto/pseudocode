/*
 * XREFs of PdcPrint @ 0x180191548
 * Callers:
 *     PdcpAlpcProcessMessage @ 0x180190130 (PdcpAlpcProcessMessage.c)
 *     PdcpProcessMessageInternal @ 0x180190314 (PdcpProcessMessageInternal.c)
 * Callees:
 *     <none>
 */

ULONG PdcPrint(ULONG Level, PCCH Format, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, Format);
  return vDbgPrintEx(0x92u, Level, Format, va);
}
