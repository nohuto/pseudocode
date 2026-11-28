/*
 * XREFs of ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180522380
 * Callers:
 *     ?QueryInterface@CMenuSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126000 (-QueryInterface@CMenuSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126010 (-QueryInterface@CMenuSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126020 (-QueryInterface@CMenuSFToolbar@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126030 (-QueryInterface@CMenuSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126040 (-QueryInterface@CMenuSFToolbar@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126050 (-QueryInterface@CMenuSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126060 (-QueryInterface@CMenuSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126070 (-QueryInterface@CMenuSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180524930 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18051D120 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMenuSFToolbar::QueryInterface(CMenuBand **this, struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805B4260, a2, a3);
  if ( result < 0 )
  {
    result = CMenuToolbarBase::QueryInterface(this + 47, a2, a3);
    if ( result < 0 )
      return QISearch(this, &stru_180584E00, a2, a3);
  }
  return result;
}
