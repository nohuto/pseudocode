/*
 * XREFs of GetDateFormatEx @ 0x18006DF00
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     NlsConvertStringToIntegerW @ 0x180067E1C (NlsConvertStringToIntegerW.c)
 *     GetDateFormatInternal @ 0x18006DFF4 (GetDateFormatInternal.c)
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
    NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode((char *)lpLocaleName, 0);
    return GetDateFormatInternal(NamedLocaleHashNode, dwFlags, v10, v9, lpDateStr, cchDate, v8);
  }
  SetLastError_0(0x57u);
  return 0;
}
