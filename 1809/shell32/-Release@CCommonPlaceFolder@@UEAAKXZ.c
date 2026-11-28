/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x1800160C0
 * Callers:
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x180126DD0 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x180126DE0 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x180126DF0 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WDI@EAAKXZ @ 0x180126E00 (-Release@CNetFolder@@WDI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x180126E10 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WEI@EAAKXZ @ 0x180126E20 (-Release@CNetFolder@@WEI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x180126E30 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WFI@EAAKXZ @ 0x180126E40 (-Release@CNetFolder@@WFI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGA@EAAKXZ @ 0x180126E50 (-Release@CNetFolder@@WGA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGI@EAAKXZ @ 0x180126E60 (-Release@CNetFolder@@WGI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x180126E70 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x180126E80 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WHI@EAAKXZ @ 0x180127F30 (-Release@CNetFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x180127F40 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x180127F50 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x180127F60 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x180127F70 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x180127F80 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
