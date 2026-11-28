/*
 * XREFs of sub_180554C80 @ 0x180554C80
 * Callers:
 *     sub_18013A8E0 @ 0x18013A8E0 (sub_18013A8E0.c)
 *     sub_18013A8F0 @ 0x18013A8F0 (sub_18013A8F0.c)
 *     sub_18013A900 @ 0x18013A900 (sub_18013A900.c)
 *     sub_18013A910 @ 0x18013A910 (sub_18013A910.c)
 *     sub_18013A920 @ 0x18013A920 (sub_18013A920.c)
 *     sub_18013A930 @ 0x18013A930 (sub_18013A930.c)
 *     sub_18013A940 @ 0x18013A940 (sub_18013A940.c)
 *     sub_18013A950 @ 0x18013A950 (sub_18013A950.c)
 *     sub_180552630 @ 0x180552630 (sub_180552630.c)
 *     sub_180554CE0 @ 0x180554CE0 (sub_180554CE0.c)
 * Callees:
 *     sub_180535D00 @ 0x180535D00 (sub_180535D00.c)
 */

HRESULT __fastcall sub_180554C80(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805DDCF0, riid, ppv);
  if ( result < 0 )
    return sub_180535D00(that, riid, ppv);
  return result;
}
