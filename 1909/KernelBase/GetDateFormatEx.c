/*
 * XREFs of GetDateFormatEx @ 0x18006E770
 * Callers:
 *     <none>
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x180018D9C (NlsConvertStringToIntegerW.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     GetDateFormatInternal @ 0x18006E864 (GetDateFormatInternal.c)
 */

int __stdcall GetDateFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCWSTR lpFormat,
        LPWSTR lpDateStr,
        int cchDate,
        LPCWSTR lpCalendar)
{
  int v8; // ebx
  int v9; // esi
  int v10; // ebp
  int NamedLocaleHashNode; // eax

  v8 = 0;
  v9 = (int)lpFormat;
  v10 = (int)lpDate;
  if ( !lpCalendar )
    goto LABEL_2;
  if ( (dwFlags & 0x40000004) == 0x40000000
    && (unsigned int)NlsConvertStringToIntegerW((__int16 *)lpCalendar, 10, -1, (unsigned int *)&lpCalendar)
    && ((unsigned int)((_DWORD)lpCalendar - 1) <= 0xB || (unsigned int)((_DWORD)lpCalendar - 22) <= 1)
    && (_DWORD)lpCalendar == 6 )
  {
    v8 = 6;
LABEL_2:
    NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
    return GetDateFormatInternal(NamedLocaleHashNode, dwFlags, v10, v9, lpDateStr, cchDate, v8);
  }
  SetLastError_0(0x57u);
  return 0;
}
