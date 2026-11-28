/*
 * XREFs of sub_180084DA0 @ 0x180084DA0
 * Callers:
 *     sub_180136C50 @ 0x180136C50 (sub_180136C50.c)
 *     sub_180136C60 @ 0x180136C60 (sub_180136C60.c)
 *     sub_180136C70 @ 0x180136C70 (sub_180136C70.c)
 *     sub_180136C80 @ 0x180136C80 (sub_180136C80.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180084DA0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180590F20, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
