/*
 * XREFs of ?AddRef@CPropertyControlBase@@UEAAKXZ @ 0x1800D3730
 * Callers:
 *     ?AddRef@CPropertyControlBase@@WBA@EAAKXZ @ 0x180122AE0 (-AddRef@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x180122AF0 (-AddRef@CMVPEditControl@@WBI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WCA@EAAKXZ @ 0x180122B00 (-AddRef@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WDI@EAAKXZ @ 0x180122B10 (-AddRef@CMVPEditControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WEA@EAAKXZ @ 0x180122B20 (-AddRef@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WEI@EAAKXZ @ 0x180122B30 (-AddRef@CMVPEditControl@@WEI@EAAKXZ.c)
 *     ?AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ @ 0x180126A00 (-AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::AddRef(CPropertyControlBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 49);
}
