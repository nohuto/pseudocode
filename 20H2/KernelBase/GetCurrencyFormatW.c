/*
 * XREFs of GetCurrencyFormatW @ 0x1800F5CA0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     GetCurrencyFormatWorker @ 0x1800F5D30 (GetCurrencyFormatWorker.c)
 */

int __stdcall GetCurrencyFormatW(
        LCID Locale,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const CURRENCYFMTW *lpFormat,
        LPWSTR lpCurrencyStr,
        int cchCurrency)
{
  int v7; // edi
  LCID *v9; // rax
  LCID v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = Locale;
  v7 = (int)lpFormat;
  v9 = NlsValidateLocale(&v11, 0);
  if ( v9 && cchCurrency >= 0 && lpValue && (lpCurrencyStr || !cchCurrency) && lpValue != lpCurrencyStr )
    return GetCurrencyFormatWorker((_DWORD)v9, dwFlags, (_DWORD)lpValue, v7, (__int64)lpCurrencyStr, cchCurrency);
  SetLastError_0(0x57u);
  return 0;
}
