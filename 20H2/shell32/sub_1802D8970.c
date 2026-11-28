/*
 * XREFs of sub_1802D8970 @ 0x1802D8970
 * Callers:
 *     sub_180131B60 @ 0x180131B60 (sub_180131B60.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802D8970(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D5430, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_18059AB50, riid, ppv);
  return result;
}
