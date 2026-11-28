/*
 * XREFs of IdnToNameprepUnicode @ 0x1800B7320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall IdnToNameprepUnicode(
        DWORD dwFlags,
        LPCWSTR lpUnicodeCharStr,
        int cchUnicodeChar,
        LPWSTR lpNameprepCharStr,
        int cchNameprepChar)
{
  ULONG v5; // ecx
  int v7; // eax

  if ( (dwFlags & 0xFFFFFFF8) != 0 )
  {
    v5 = 1004;
LABEL_3:
    RtlSetLastWin32Error(v5);
    return 0;
  }
  v7 = RtlIdnToNameprepUnicode(dwFlags, lpUnicodeCharStr, cchUnicodeChar, lpNameprepCharStr, &cchNameprepChar);
  if ( v7 < 0 )
  {
    v5 = RtlNtStatusToDosError(v7);
    goto LABEL_3;
  }
  return cchNameprepChar;
}
