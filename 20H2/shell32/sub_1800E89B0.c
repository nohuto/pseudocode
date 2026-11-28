/*
 * XREFs of sub_1800E89B0 @ 0x1800E89B0
 * Callers:
 *     sub_180136E60 @ 0x180136E60 (sub_180136E60.c)
 *     sub_180136E70 @ 0x180136E70 (sub_180136E70.c)
 *     sub_180136E80 @ 0x180136E80 (sub_180136E80.c)
 *     sub_180136E90 @ 0x180136E90 (sub_180136E90.c)
 *     sub_180136EA0 @ 0x180136EA0 (sub_180136EA0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800E89B0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180590FC0, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(that, &stru_180591070, riid, ppv);
    if ( result < 0 )
      return QISearch(that, &stru_1805910C0, riid, ppv);
  }
  return result;
}
