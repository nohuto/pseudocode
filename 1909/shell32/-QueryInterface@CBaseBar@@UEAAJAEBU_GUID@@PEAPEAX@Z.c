/*
 * XREFs of ?QueryInterface@CBaseBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180518CE0
 * Callers:
 *     ?QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125350 (-QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125360 (-QueryInterface@CBaseBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125370 (-QueryInterface@CBaseBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125380 (-QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseBar::QueryInterface(CBaseBar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584EE0, a2, a3);
}
