/*
 * XREFs of GetFileVersionInfoSizeW @ 0x180080C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetFileVersionInfoSizeW(LPCWSTR lptstrFilename, LPDWORD lpdwHandle)
{
  return GetFileVersionInfoSizeExW(1u, lptstrFilename, lpdwHandle);
}
