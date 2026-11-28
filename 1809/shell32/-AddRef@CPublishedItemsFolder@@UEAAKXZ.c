/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@UEAAKXZ @ 0x180015F00
 * Callers:
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x180126C50 (-AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x180126C60 (-AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WDA@EAAKXZ @ 0x180126C70 (-AddRef@CPublishedItemsFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WDI@EAAKXZ @ 0x180126C80 (-AddRef@CNetFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WEA@EAAKXZ @ 0x180126C90 (-AddRef@CPublishedItemsFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WEI@EAAKXZ @ 0x180126CA0 (-AddRef@CNetFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WFA@EAAKXZ @ 0x180126CB0 (-AddRef@CPublishedItemsFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WFI@EAAKXZ @ 0x180126CC0 (-AddRef@CNetFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WGA@EAAKXZ @ 0x180126CD0 (-AddRef@CPublishedItemsFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WGI@EAAKXZ @ 0x180126CE0 (-AddRef@CNetFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x180126CF0 (-AddRef@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x180126D00 (-AddRef@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WHI@EAAKXZ @ 0x180127E10 (-AddRef@CNetFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WII@EAAKXZ @ 0x180127E20 (-AddRef@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x180127E30 (-AddRef@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x180127E40 (-AddRef@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x180127E50 (-AddRef@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x180127E60 (-AddRef@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::AddRef(CPublishedItemsFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
