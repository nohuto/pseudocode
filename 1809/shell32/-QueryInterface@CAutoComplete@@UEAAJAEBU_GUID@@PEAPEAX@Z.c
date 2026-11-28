/*
 * XREFs of ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE0B0
 * Callers:
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800ED968 (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800EDF6C (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     CAutoComplete_CreateInstance @ 0x1800F2100 (CAutoComplete_CreateInstance.c)
 *     ?QueryInterface@CAutoComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129330 (-QueryInterface@CAutoComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129340 (-QueryInterface@CAutoComplete@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129350 (-QueryInterface@CAutoComplete@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129360 (-QueryInterface@CAutoComplete@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129370 (-QueryInterface@CAutoComplete@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129380 (-QueryInterface@CAutoComplete@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F3F8C (-_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CAutoComplete::QueryInterface(CAutoComplete *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180570750, a2, a3);
  if ( result < 0 )
    return CDelegateAccessibleImpl::_DefQueryInterface((CAutoComplete *)((char *)this + 40), a2, a3);
  return result;
}
