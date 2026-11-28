/*
 * XREFs of sub_180409C50 @ 0x180409C50
 * Callers:
 *     sub_180136AA0 @ 0x180136AA0 (sub_180136AA0.c)
 *     sub_1804096DC @ 0x1804096DC (sub_1804096DC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180409C50(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D8CF0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_180598E90, riid, ppv);
  return result;
}
