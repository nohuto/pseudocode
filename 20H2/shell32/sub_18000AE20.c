/*
 * XREFs of sub_18000AE20 @ 0x18000AE20
 * Callers:
 *     sub_180136B30 @ 0x180136B30 (sub_180136B30.c)
 *     sub_180136B40 @ 0x180136B40 (sub_180136B40.c)
 *     sub_180136B50 @ 0x180136B50 (sub_180136B50.c)
 *     sub_180136B60 @ 0x180136B60 (sub_180136B60.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18000AE20(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180590E38, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
