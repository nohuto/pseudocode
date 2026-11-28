/*
 * XREFs of RtlStringCchPrintfW @ 0x1C0002DB4
 * Callers:
 *     PmQueryWmiDataBlock @ 0x1C001AE10 (PmQueryWmiDataBlock.c)
 *     PmConstructDeviceLocationPci @ 0x1C0021714 (PmConstructDeviceLocationPci.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x1C0002E08 (RtlStringVPrintfWorkerW.c)
 */

NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  NTSTATUS v3; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 >= 0 )
    return RtlStringVPrintfWorkerW(pszDest, cchDest, (size_t *)pszFormat, pszFormat, va);
  if ( cchDest )
    *pszDest = 0;
  return v3;
}
