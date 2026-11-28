/*
 * XREFs of GetCurrentDirectoryW @ 0x180078AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetCurrentDirectoryW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  return RtlGetCurrentDirectory_U(2 * nBufferLength, lpBuffer) >> 1;
}
