/*
 * XREFs of sub_18054CCF0 @ 0x18054CCF0
 * Callers:
 *     sub_18013A6E0 @ 0x18013A6E0 (sub_18013A6E0.c)
 *     sub_18013A6F0 @ 0x18013A6F0 (sub_18013A6F0.c)
 *     sub_18013A700 @ 0x18013A700 (sub_18013A700.c)
 *     sub_18013A710 @ 0x18013A710 (sub_18013A710.c)
 *     sub_18013A720 @ 0x18013A720 (sub_18013A720.c)
 *     sub_18013A730 @ 0x18013A730 (sub_18013A730.c)
 *     sub_18013A740 @ 0x18013A740 (sub_18013A740.c)
 *     sub_18013A750 @ 0x18013A750 (sub_18013A750.c)
 *     sub_18054F2E0 @ 0x18054F2E0 (sub_18054F2E0.c)
 * Callees:
 *     sub_1805479E0 @ 0x1805479E0 (sub_1805479E0.c)
 */

HRESULT __fastcall sub_18054CCF0(void **that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805DDC60, riid, ppv);
  if ( result < 0 )
  {
    result = sub_1805479E0(that + 47, riid, ppv);
    if ( result < 0 )
      return QISearch(that, &stru_1805AFA00, riid, ppv);
  }
  return result;
}
