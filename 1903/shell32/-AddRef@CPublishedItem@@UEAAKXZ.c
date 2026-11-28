/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x1800CECA0
 * Callers:
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x18011D000 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x18011D010 (-AddRef@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x18011D020 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x18011DAE0 (-AddRef@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCI@EAAKXZ @ 0x18011DAF0 (-AddRef@CAutoComplete@@WCI@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x18011FC00 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
