/*
 * XREFs of sub_1800854F0 @ 0x1800854F0
 * Callers:
 *     sub_18013AF00 @ 0x18013AF00 (sub_18013AF00.c)
 *     sub_18013AF10 @ 0x18013AF10 (sub_18013AF10.c)
 *     sub_18013AF20 @ 0x18013AF20 (sub_18013AF20.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800854F0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180590F00, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
