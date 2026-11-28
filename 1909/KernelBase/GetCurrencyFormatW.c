/*
 * XREFs of GetCurrencyFormatW @ 0x1800CBAE0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     GetCurrencyFormatWorker @ 0x1800CBB6C (GetCurrencyFormatWorker.c)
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
  v9 = NlsValidateLocale(&v11, 0LL, (__int64)lpValue);
  if ( v9 && cchCurrency >= 0 && lpValue && (lpCurrencyStr || !cchCurrency) && lpValue != lpCurrencyStr )
    return GetCurrencyFormatWorker((_DWORD)v9, dwFlags, (_DWORD)lpValue, v7, (__int64)lpCurrencyStr, cchCurrency);
  SetLastError_0(0x57u);
  return 0;
}
