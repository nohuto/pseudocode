/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@UEAAKXZ @ 0x18003C690
 * Callers:
 *     ?AddRef@CPublishedItemsFolder@@WDA@EAAKXZ @ 0x1800F0860 (-AddRef@CPublishedItemsFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WEA@EAAKXZ @ 0x1800F0870 (-AddRef@CPublishedItemsFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WGI@EAAKXZ @ 0x1800F0880 (-AddRef@CNetFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WFA@EAAKXZ @ 0x1800F1670 (-AddRef@CPublishedItemsFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WII@EAAKXZ @ 0x1800F1680 (-AddRef@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x1800F1690 (-AddRef@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x1800F16A0 (-AddRef@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x1800F16B0 (-AddRef@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x1800F16C0 (-AddRef@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WEI@EAAKXZ @ 0x1800F3100 (-AddRef@CNetFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WGA@EAAKXZ @ 0x1800F3110 (-AddRef@CPublishedItemsFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x1800F3290 (-AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x1800F32A0 (-AddRef@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WHI@EAAKXZ @ 0x1800F32B0 (-AddRef@CNetFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x1800F32C0 (-AddRef@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WDI@EAAKXZ @ 0x1800F3540 (-AddRef@CNetFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WFI@EAAKXZ @ 0x1800F3550 (-AddRef@CNetFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x1800F81F0 (-AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::AddRef(CPublishedItemsFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
