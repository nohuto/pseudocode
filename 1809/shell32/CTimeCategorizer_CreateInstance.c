/*
 * XREFs of CTimeCategorizer_CreateInstance @ 0x180219280
 * Callers:
 *     <none>
 * Callees:
 *     CTypeListCategorizer_CreateInstance @ 0x1802192B0 (CTypeListCategorizer_CreateInstance.c)
 */

__int64 __fastcall CTimeCategorizer_CreateInstance(__int64 a1, IID *riid, void **ppv)
{
  return CTypeListCategorizer_CreateInstance((struct _tagpropertykey *)&PKEY_DateModified, 1, riid, ppv);
}
