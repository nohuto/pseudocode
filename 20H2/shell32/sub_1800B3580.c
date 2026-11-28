/*
 * XREFs of sub_1800B3580 @ 0x1800B3580
 * Callers:
 *     sub_18009E2C0 @ 0x18009E2C0 (sub_18009E2C0.c)
 *     sub_180131B50 @ 0x180131B50 (sub_180131B50.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B3580(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_18059AB30, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_18059AB50, riid, ppv);
  return result;
}
