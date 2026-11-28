/*
 * XREFs of sub_18000AF00 @ 0x18000AF00
 * Callers:
 *     sub_180136EB0 @ 0x180136EB0 (sub_180136EB0.c)
 *     sub_180136EC0 @ 0x180136EC0 (sub_180136EC0.c)
 *     sub_180136ED0 @ 0x180136ED0 (sub_180136ED0.c)
 *     sub_180136EE0 @ 0x180136EE0 (sub_180136EE0.c)
 *     sub_180136EF0 @ 0x180136EF0 (sub_180136EF0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18000AF00(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180590EC0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
