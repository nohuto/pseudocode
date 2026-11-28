/*
 * XREFs of sub_18000AF70 @ 0x18000AF70
 * Callers:
 *     sub_180136F00 @ 0x180136F00 (sub_180136F00.c)
 *     sub_180136F10 @ 0x180136F10 (sub_180136F10.c)
 *     sub_180136F20 @ 0x180136F20 (sub_180136F20.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18000AF70(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180590F00, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
