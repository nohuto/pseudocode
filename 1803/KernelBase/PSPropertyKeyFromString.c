/*
 * XREFs of PSPropertyKeyFromString @ 0x1800EF310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PSPropertyKeyFromString(LPCWSTR pszString, PROPERTYKEY *pkey)
{
  *(_QWORD *)&pkey->fmtid.Data1 = 0LL;
  *(_QWORD *)pkey->fmtid.Data4 = 0LL;
  pkey->pid = 0;
  return -2147024769;
}
