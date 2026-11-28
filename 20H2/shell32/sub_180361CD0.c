/*
 * XREFs of sub_180361CD0 @ 0x180361CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 */

HRESULT __fastcall sub_180361CD0(__int64 a1, const ITEMIDLIST *a2)
{
  void **ppv; // rbx

  ppv = (void **)(a1 + 16);
  sub_1800444F8((__int64 *)(a1 + 16));
  return SHBindToObject(0LL, a2, 0LL, &stru_18060AE78, ppv);
}
