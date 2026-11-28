/*
 * XREFs of sub_180085580 @ 0x180085580
 * Callers:
 *     sub_180136D30 @ 0x180136D30 (sub_180136D30.c)
 *     sub_180136D40 @ 0x180136D40 (sub_180136D40.c)
 *     sub_180136D50 @ 0x180136D50 (sub_180136D50.c)
 *     sub_180136D60 @ 0x180136D60 (sub_180136D60.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180085580(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180591090, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
