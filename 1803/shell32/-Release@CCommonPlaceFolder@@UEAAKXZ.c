/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x18014E670
 * Callers:
 *     ?Release@CNetFolder@@WEI@EAAKXZ @ 0x1800F08A0 (-Release@CNetFolder@@WEI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WFI@EAAKXZ @ 0x1800F08B0 (-Release@CNetFolder@@WFI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGA@EAAKXZ @ 0x1800F08C0 (-Release@CNetFolder@@WGA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGI@EAAKXZ @ 0x1800F08D0 (-Release@CNetFolder@@WGI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x1800F08E0 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x1800F08F0 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WDI@EAAKXZ @ 0x1800F17B0 (-Release@CNetFolder@@WDI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x1800F17C0 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WHI@EAAKXZ @ 0x1800F17D0 (-Release@CNetFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x1800F17E0 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x1800F17F0 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x1800F1800 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x1800F1810 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x1800F1820 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x1800F3660 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x1800F3670 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x1800F8200 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x1800F8210 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
