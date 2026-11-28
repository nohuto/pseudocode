/*
 * XREFs of IdnToUnicode @ 0x1800791E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall IdnToUnicode(
        DWORD dwFlags,
        LPCWSTR lpASCIICharStr,
        int cchASCIIChar,
        LPWSTR lpUnicodeCharStr,
        int cchUnicodeChar)
{
  int v5; // eax
  ULONG v7; // ecx

  if ( (dwFlags & 0xFFFFFFF0) != 0 )
  {
    v7 = 1004;
  }
  else
  {
    v5 = RtlIdnToUnicode(dwFlags, lpASCIICharStr, cchASCIIChar, lpUnicodeCharStr, &cchUnicodeChar);
    if ( v5 >= 0 )
      return cchUnicodeChar;
    v7 = RtlNtStatusToDosError(v5);
  }
  RtlSetLastWin32Error(v7);
  return 0;
}
