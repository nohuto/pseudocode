/*
 * XREFs of GetCurrencyFormatEx @ 0x1800D32D0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18001B4D0 (GetNamedLocaleHashNode.c)
 *     GetCurrencyFormatWorker @ 0x1800D33F0 (GetCurrencyFormatWorker.c)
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
  __int64 NamedLocaleHashNode; // rax

  v7 = (int)lpFormat;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( NamedLocaleHashNode && cchCurrency >= 0 && lpValue && (lpCurrencyStr || !cchCurrency) && lpValue != lpCurrencyStr )
    return GetCurrencyFormatWorker(
             NamedLocaleHashNode,
             dwFlags,
             (_DWORD)lpValue,
             v7,
             (__int64)lpCurrencyStr,
             cchCurrency);
  SetLastError_0(0x57u);
  return 0;
}
