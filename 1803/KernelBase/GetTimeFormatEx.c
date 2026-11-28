/*
 * XREFs of GetTimeFormatEx @ 0x18006B440
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 */

int __stdcall GetTimeFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCWSTR lpFormat,
        LPWSTR lpTimeStr,
        int cchTime)
{
  int v7; // ebx
  int v8; // edi
  int NamedLocaleHashNode; // eax

  v7 = (int)lpFormat;
  v8 = (int)lpTime;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  return GetTimeFormatInternal(NamedLocaleHashNode, dwFlags, v8, v7, lpTimeStr, cchTime);
}
