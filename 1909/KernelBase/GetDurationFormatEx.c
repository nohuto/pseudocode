/*
 * XREFs of GetDurationFormatEx @ 0x1800CC350
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     GetDurationFormatWorker @ 0x1800CC3F8 (GetDurationFormatWorker.c)
 */

int __stdcall GetDurationFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpDuration,
        ULONGLONG ullDuration,
        LPCWSTR lpFormat,
        LPWSTR lpDurationStr,
        int cchDuration)
{
  __int64 NamedLocaleHashNode; // rax
  DWORD v12; // ecx

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( !NamedLocaleHashNode || cchDuration < 0 || !lpDurationStr && cchDuration || lpDuration && ullDuration )
  {
    v12 = 87;
  }
  else
  {
    if ( (dwFlags & 0xBFFFFFFF) == 0 && (!lpFormat || (dwFlags & 0x80000000) == 0) )
      return GetDurationFormatWorker(
               NamedLocaleHashNode,
               (_DWORD)lpDurationStr,
               (_DWORD)lpDuration,
               ullDuration,
               (__int64)lpFormat,
               (__int64)lpDurationStr,
               cchDuration);
    v12 = 1004;
  }
  SetLastError_0(v12);
  return 0;
}
