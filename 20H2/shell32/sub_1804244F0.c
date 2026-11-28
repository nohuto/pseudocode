/*
 * XREFs of sub_1804244F0 @ 0x1804244F0
 * Callers:
 *     sub_180136FD0 @ 0x180136FD0 (sub_180136FD0.c)
 *     sub_180136FE0 @ 0x180136FE0 (sub_180136FE0.c)
 *     sub_180136FF0 @ 0x180136FF0 (sub_180136FF0.c)
 *     sub_180137000 @ 0x180137000 (sub_180137000.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804244F0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D8EF0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
