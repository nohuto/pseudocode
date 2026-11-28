/*
 * XREFs of sub_1804568F0 @ 0x1804568F0
 * Callers:
 *     sub_180137800 @ 0x180137800 (sub_180137800.c)
 *     sub_180137810 @ 0x180137810 (sub_180137810.c)
 *     sub_180137820 @ 0x180137820 (sub_180137820.c)
 *     sub_180137830 @ 0x180137830 (sub_180137830.c)
 *     sub_180137840 @ 0x180137840 (sub_180137840.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804568F0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_18059CBF0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805D9440, riid, ppv);
  return result;
}
