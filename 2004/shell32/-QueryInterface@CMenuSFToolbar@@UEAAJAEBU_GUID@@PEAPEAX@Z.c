/*
 * XREFs of ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054C270
 * Callers:
 *     ?QueryInterface@CMenuSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138D20 (-QueryInterface@CMenuSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138D30 (-QueryInterface@CMenuSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138D40 (-QueryInterface@CMenuSFToolbar@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138D50 (-QueryInterface@CMenuSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138D60 (-QueryInterface@CMenuSFToolbar@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138D70 (-QueryInterface@CMenuSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138D80 (-QueryInterface@CMenuSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138D90 (-QueryInterface@CMenuSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18054E860 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180546F60 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMenuSFToolbar::QueryInterface(CMenuBand **this, struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805DDC60, a2, a3);
  if ( result < 0 )
  {
    result = CMenuToolbarBase::QueryInterface(this + 47, a2, a3);
    if ( result < 0 )
      return QISearch(this, &stru_1805AF8F0, a2, a3);
  }
  return result;
}
