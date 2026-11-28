/*
 * XREFs of GetCurrencyFormatEx @ 0x1800CD280
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetCurrencyFormatWorker @ 0x1800CD39C (GetCurrencyFormatWorker.c)
 */

int __stdcall GetCurrencyFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const CURRENCYFMTW *lpFormat,
        LPWSTR lpCurrencyStr,
        int cchCurrency)
{
  int v7; // edi
  unsigned int *NamedLocaleHashNode; // rax

  v7 = (int)lpFormat;
  NamedLocaleHashNode = GetNamedLocaleHashNode((char *)lpLocaleName, 0);
  if ( NamedLocaleHashNode && cchCurrency >= 0 && lpValue && (lpCurrencyStr || !cchCurrency) && lpValue != lpCurrencyStr )
    return GetCurrencyFormatWorker(
             (_DWORD)NamedLocaleHashNode,
             dwFlags,
             (_DWORD)lpValue,
             v7,
             (__int64)lpCurrencyStr,
             cchCurrency);
  SetLastError_0(0x57u);
  return 0;
}
