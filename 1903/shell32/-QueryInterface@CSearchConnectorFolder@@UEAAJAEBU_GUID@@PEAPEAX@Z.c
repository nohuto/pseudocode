/*
 * XREFs of ?QueryInterface@CSearchConnectorFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001D1F0
 * Callers:
 *     ?QueryInterface@CPublishedItemsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D590 (-QueryInterface@CPublishedItemsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5A0 (-QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5B0 (-QueryInterface@CPublishedItemsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5C0 (-QueryInterface@CCommonPlaceFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5D0 (-QueryInterface@CPublishedItemsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CResultsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5E0 (-QueryInterface@CResultsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CResultsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5F0 (-QueryInterface@CResultsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D600 (-QueryInterface@CCommonPlaceFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D610 (-QueryInterface@CPublishedItemsFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D620 (-QueryInterface@CCommonPlaceFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D630 (-QueryInterface@CPublishedItemsFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D640 (-QueryInterface@CPublishedItemsFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E740 (-QueryInterface@CPublishedItemsFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E750 (-QueryInterface@CPublishedItemsFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E760 (-QueryInterface@CPublishedItemsFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E770 (-QueryInterface@CPublishedItemsFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E780 (-QueryInterface@CPublishedItemsFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E790 (-QueryInterface@CPublishedItemsFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchConnectorFolder::QueryInterface(
        CSearchConnectorFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}
