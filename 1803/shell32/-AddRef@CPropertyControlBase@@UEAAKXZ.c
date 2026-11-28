/*
 * XREFs of ?AddRef@CPropertyControlBase@@UEAAKXZ @ 0x1800A8A30
 * Callers:
 *     ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x1800ECDA0 (-AddRef@CMVPEditControl@@WBI@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WEI@EAAKXZ @ 0x1800ECDB0 (-AddRef@CMVPEditControl@@WEI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WBA@EAAKXZ @ 0x1800F0640 (-AddRef@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WDI@EAAKXZ @ 0x1800F0650 (-AddRef@CMVPEditControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ @ 0x1800F1430 (-AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WCA@EAAKXZ @ 0x1800F1440 (-AddRef@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WEA@EAAKXZ @ 0x1800F1450 (-AddRef@CPropertyControlBase@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::AddRef(CPropertyControlBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 49);
}
