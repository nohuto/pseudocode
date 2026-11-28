/*
 * XREFs of CTimeCategorizer_CreateInstance @ 0x18021DC80
 * Callers:
 *     <none>
 * Callees:
 *     CTypeListCategorizer_CreateInstance @ 0x18021DCB0 (CTypeListCategorizer_CreateInstance.c)
 */

__int64 __fastcall CTimeCategorizer_CreateInstance(__int64 a1, IID *riid, void **ppv)
{
  return CTypeListCategorizer_CreateInstance((struct _tagpropertykey *)&PKEY_DateModified, 1, riid, ppv);
}
