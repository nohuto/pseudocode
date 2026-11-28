/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x1800D23F0
 * Callers:
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x1801233E0 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x1801233F0 (-AddRef@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x180123400 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x180123410 (-AddRef@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCI@EAAKXZ @ 0x180123420 (-AddRef@CAutoComplete@@WCI@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WDA@EAAKXZ @ 0x180123430 (-AddRef@CShellExecute@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x180123440 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
