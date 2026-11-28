/*
 * XREFs of sub_180085410 @ 0x180085410
 * Callers:
 *     sub_1801339E0 @ 0x1801339E0 (sub_1801339E0.c)
 *     sub_1801339F0 @ 0x1801339F0 (sub_1801339F0.c)
 *     sub_180133A00 @ 0x180133A00 (sub_180133A00.c)
 *     sub_180133A10 @ 0x180133A10 (sub_180133A10.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180085410(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180590E38, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
