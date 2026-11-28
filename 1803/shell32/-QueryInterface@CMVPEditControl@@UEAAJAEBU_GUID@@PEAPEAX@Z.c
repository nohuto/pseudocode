/*
 * XREFs of ?QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029BC70
 * Callers:
 *     ?QueryInterface@CMVPEditControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1470 (-QueryInterface@CMVPEditControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1480 (-QueryInterface@CMVPEditControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1490 (-QueryInterface@CMVPEditControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F14A0 (-QueryInterface@CMVPEditControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F14B0 (-QueryInterface@CMVPEditControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F14C0 (-QueryInterface@CMVPEditControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F14D0 (-QueryInterface@CMVPEditControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A5040 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMVPEditControl::QueryInterface(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180530BF0, a2, a3);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  return result;
}
