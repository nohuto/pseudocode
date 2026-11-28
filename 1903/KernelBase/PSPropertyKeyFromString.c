/*
 * XREFs of PSPropertyKeyFromString @ 0x180105600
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
