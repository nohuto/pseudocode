/*
 * XREFs of sub_18052D890 @ 0x18052D890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18052D890(void *a1, void **a2)
{
  if ( a2 )
    return QISearch(a1, &stru_1805A1890, &stru_1805F6200, a2);
  else
    return -2147024809;
}
