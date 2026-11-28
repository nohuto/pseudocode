/*
 * XREFs of sub_1800E2420 @ 0x1800E2420
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800E2340 (SHCreateDefaultExtractIcon.c)
 *     sub_180130E60 @ 0x180130E60 (sub_180130E60.c)
 *     sub_180130E70 @ 0x180130E70 (sub_180130E70.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800E2420(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_18058A748, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_18058A768, riid, ppv);
  return result;
}
