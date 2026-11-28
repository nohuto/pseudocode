/*
 * XREFs of sub_1800E8A40 @ 0x1800E8A40
 * Callers:
 *     sub_180136B70 @ 0x180136B70 (sub_180136B70.c)
 *     sub_180136B80 @ 0x180136B80 (sub_180136B80.c)
 *     sub_180136B90 @ 0x180136B90 (sub_180136B90.c)
 *     sub_180136BA0 @ 0x180136BA0 (sub_180136BA0.c)
 *     sub_180136BB0 @ 0x180136BB0 (sub_180136BB0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800E8A40(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180591000, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(that, &stru_180590E38, riid, ppv);
    if ( result < 0 )
      return QISearch(that, &stru_1805910C0, riid, ppv);
  }
  return result;
}
