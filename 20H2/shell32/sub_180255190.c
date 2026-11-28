/*
 * XREFs of sub_180255190 @ 0x180255190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180253F50 @ 0x180253F50 (sub_180253F50.c)
 */

HRESULT __fastcall sub_180255190(__int64 a1, const IID *a2, void **a3)
{
  if ( (unsigned int)sub_180253F50() )
    return QISearch(qword_1806D6918, &stru_1805ACB70, a2, a3);
  else
    return -2147024882;
}
