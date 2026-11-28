/*
 * XREFs of StringCbCopyExW @ 0x1800FFC6C
 * Callers:
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x180072680 (StringCopyWorkerW_0.c)
 */

HRESULT __stdcall StringCbCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cbDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        DWORD dwFlags)
{
  size_t v8; // rbx
  HRESULT result; // eax
  const wchar_t *v10; // r9
  size_t v11; // [rsp+20h] [rbp-18h]
  size_t pcchNewDestLength; // [rsp+58h] [rbp+20h] BYREF

  v8 = cbDest >> 1;
  result = 0;
  if ( !pszDest && v8 || v8 > 0x7FFFFFFF )
    result = -2147024809;
  if ( result >= 0 )
  {
    v10 = &word_1801AA044;
    result = 0;
    if ( pszSrc )
      v10 = pszSrc;
    if ( v8 )
    {
      result = StringCopyWorkerW_0(pszDest, cbDest >> 1, &pcchNewDestLength, v10, v11);
      if ( result < 0 )
        goto LABEL_13;
    }
    else
    {
      if ( !*v10 )
        return result;
      result = pszDest != 0LL ? -2147024774 : -2147024809;
    }
    if ( result >= 0 )
      return result;
LABEL_13:
    if ( !cbDest )
      return result;
  }
  if ( v8 )
    *pszDest = 0;
  return result;
}
