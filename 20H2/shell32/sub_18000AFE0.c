/*
 * XREFs of sub_18000AFE0 @ 0x18000AFE0
 * Callers:
 *     sub_180136AB0 @ 0x180136AB0 (sub_180136AB0.c)
 *     sub_180136AC0 @ 0x180136AC0 (sub_180136AC0.c)
 *     sub_180136AD0 @ 0x180136AD0 (sub_180136AD0.c)
 *     sub_180136AE0 @ 0x180136AE0 (sub_180136AE0.c)
 *     sub_180136AF0 @ 0x180136AF0 (sub_180136AF0.c)
 *     sub_180136B00 @ 0x180136B00 (sub_180136B00.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18000AFE0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180590F50, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
