/*
 * XREFs of ?QueryInterface@CBaseBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180519280
 * Callers:
 *     ?QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125E30 (-QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125E40 (-QueryInterface@CBaseBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125E50 (-QueryInterface@CBaseBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125E60 (-QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseBar::QueryInterface(CBaseBar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584E80, a2, a3);
}
