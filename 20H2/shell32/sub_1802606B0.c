/*
 * XREFs of sub_1802606B0 @ 0x1802606B0
 * Callers:
 *     sub_18012FB80 @ 0x18012FB80 (sub_18012FB80.c)
 *     sub_18012FB90 @ 0x18012FB90 (sub_18012FB90.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802606B0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D4550, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805ACCC0, riid, ppv);
  return result;
}
