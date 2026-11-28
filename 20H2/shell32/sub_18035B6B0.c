/*
 * XREFs of sub_18035B6B0 @ 0x18035B6B0
 * Callers:
 *     sub_180133630 @ 0x180133630 (sub_180133630.c)
 *     sub_180133640 @ 0x180133640 (sub_180133640.c)
 *     sub_180133650 @ 0x180133650 (sub_180133650.c)
 *     sub_180133660 @ 0x180133660 (sub_180133660.c)
 *     sub_180133670 @ 0x180133670 (sub_180133670.c)
 *     sub_180133680 @ 0x180133680 (sub_180133680.c)
 *     sub_180133690 @ 0x180133690 (sub_180133690.c)
 *     sub_1801336A0 @ 0x1801336A0 (sub_1801336A0.c)
 *     sub_1801336B0 @ 0x1801336B0 (sub_1801336B0.c)
 *     sub_1801336C0 @ 0x1801336C0 (sub_1801336C0.c)
 *     sub_1801336D0 @ 0x1801336D0 (sub_1801336D0.c)
 *     sub_1801336E0 @ 0x1801336E0 (sub_1801336E0.c)
 *     sub_18035AB30 @ 0x18035AB30 (sub_18035AB30.c)
 *     sub_18035C250 @ 0x18035C250 (sub_18035C250.c)
 * Callees:
 *     sub_180362730 @ 0x180362730 (sub_180362730.c)
 */

HRESULT __fastcall sub_18035B6B0(void *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_1805D6160, a2, a3);
  if ( result == -2147467262 )
    return sub_180362730(a1);
  return result;
}
