/*
 * XREFs of sub_180260840 @ 0x180260840
 * Callers:
 *     sub_18012FC50 @ 0x18012FC50 (sub_18012FC50.c)
 *     sub_18012FC60 @ 0x18012FC60 (sub_18012FC60.c)
 *     sub_18025C7B8 @ 0x18025C7B8 (sub_18025C7B8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180260840(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D45E8, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805ACB20, riid, ppv);
  return result;
}
