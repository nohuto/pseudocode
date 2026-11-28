/*
 * XREFs of sub_1800E8AD0 @ 0x1800E8AD0
 * Callers:
 *     sub_180136CA0 @ 0x180136CA0 (sub_180136CA0.c)
 *     sub_180136CB0 @ 0x180136CB0 (sub_180136CB0.c)
 *     sub_180136CC0 @ 0x180136CC0 (sub_180136CC0.c)
 *     sub_180136CD0 @ 0x180136CD0 (sub_180136CD0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800E8AD0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805910E0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
