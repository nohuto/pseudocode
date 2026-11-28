/*
 * XREFs of RtlStringCbPrintfW @ 0x1C0008FA4
 * Callers:
 *     PmConstructDeviceLocationDefault @ 0x1C0020950 (PmConstructDeviceLocationDefault.c)
 *     PmLogError @ 0x1C00246F8 (PmLogError.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x1C0002E08 (RtlStringVPrintfWorkerW.c)
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS v4; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -1073741811;
  if ( v4 >= 0 )
    return RtlStringVPrintfWorkerW(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  if ( v3 )
    *pszDest = 0;
  return v4;
}
