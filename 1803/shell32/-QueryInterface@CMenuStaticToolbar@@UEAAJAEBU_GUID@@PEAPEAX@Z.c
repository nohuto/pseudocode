/*
 * XREFs of ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AC1D0
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800A3150 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F99C0 (-QueryInterface@CMenuStaticToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F99D0 (-QueryInterface@CMenuStaticToolbar@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F99E0 (-QueryInterface@CMenuStaticToolbar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A2E20 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMenuStaticToolbar::QueryInterface(CMenuStaticToolbar *this, struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180538CD0, a2, a3);
  if ( result < 0 )
    return CMenuToolbarBase::QueryInterface((CMenuBand **)this, a2, a3);
  return result;
}
