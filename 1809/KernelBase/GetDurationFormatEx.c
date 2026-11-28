/*
 * XREFs of GetDurationFormatEx @ 0x1800CDB70
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetDurationFormatWorker @ 0x1800CDC18 (GetDurationFormatWorker.c)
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
  unsigned int *NamedLocaleHashNode; // rax
  DWORD v12; // ecx

  NamedLocaleHashNode = GetNamedLocaleHashNode((char *)lpLocaleName, 0);
  if ( !NamedLocaleHashNode || cchDuration < 0 || !lpDurationStr && cchDuration || lpDuration && ullDuration )
  {
    v12 = 87;
  }
  else
  {
    if ( (dwFlags & 0xBFFFFFFF) == 0 && (!lpFormat || (dwFlags & 0x80000000) == 0) )
      return GetDurationFormatWorker(
               (_DWORD)NamedLocaleHashNode,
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
