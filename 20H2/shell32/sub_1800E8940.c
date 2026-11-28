/*
 * XREFs of sub_1800E8940 @ 0x1800E8940
 * Callers:
 *     sub_180134B20 @ 0x180134B20 (sub_180134B20.c)
 *     sub_180134B30 @ 0x180134B30 (sub_180134B30.c)
 *     sub_180134B40 @ 0x180134B40 (sub_180134B40.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800E8940(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180590FA0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
