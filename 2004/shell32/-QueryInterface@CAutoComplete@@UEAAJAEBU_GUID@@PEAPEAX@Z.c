/*
 * XREFs of ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9140
 * Callers:
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800E8A1C (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     CAutoComplete_CreateInstance @ 0x1800E8C90 (CAutoComplete_CreateInstance.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800E8FFC (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CAutoComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132C40 (-QueryInterface@CAutoComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132C50 (-QueryInterface@CAutoComplete@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132C60 (-QueryInterface@CAutoComplete@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132C70 (-QueryInterface@CAutoComplete@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132C80 (-QueryInterface@CAutoComplete@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132C90 (-QueryInterface@CAutoComplete@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18051CC9C (-_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CAutoComplete::QueryInterface(CAutoComplete *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18059A720, a2, a3);
  if ( result < 0 )
    return CDelegateAccessibleImpl::_DefQueryInterface((CAutoComplete *)((char *)this + 40), a2, a3);
  return result;
}
