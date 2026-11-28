/*
 * XREFs of ReportJobProcessingProgress @ 0x18010EB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall ReportJobProcessingProgress(
        HANDLE printerHandle,
        ULONG jobId,
        EPrintXPSJobOperation jobOperation,
        EPrintXPSJobProgress jobProgress)
{
  RtlSetLastWin32Error(0x7Fu);
  return -2147024769;
}
