/*
 * XREFs of ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022DB0
 * Callers:
 *     CIconListControl_CreateInstance @ 0x180022D30 (CIconListControl_CreateInstance.c)
 *     ?QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C770 (-QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C780 (-QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C790 (-QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C7A0 (-QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C7B0 (-QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C7C0 (-QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C7D0 (-QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022E10 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CIconListControl::QueryInterface(CIconListControl *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180571AB0, a2, a3);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  return result;
}
