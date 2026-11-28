/*
 * XREFs of GetNumberFormatW @ 0x180002F00
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     GetNumberFormatWorker @ 0x1800687A4 (GetNumberFormatWorker.c)
 */

int __stdcall GetNumberFormatW(
        LCID Locale,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const NUMBERFMTW *lpFormat,
        LPWSTR lpNumberStr,
        int cchNumber)
{
  int v7; // edi
  __int64 v9; // rax
  LCID v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = Locale;
  v7 = (int)lpFormat;
  v9 = NlsValidateLocale(&v11, 0LL);
  if ( v9 && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return GetNumberFormatWorker(v9, dwFlags, (int)lpValue, v7, lpNumberStr, cchNumber);
  SetLastError_0(0x57u);
  return 0;
}
