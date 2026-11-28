/*
 * XREFs of ?QueryInterface@CBaseBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180542F30
 * Callers:
 *     ?QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138B50 (-QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138B60 (-QueryInterface@CBaseBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138B70 (-QueryInterface@CBaseBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138B80 (-QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseBar::QueryInterface(CBaseBar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AF970, a2, a3);
}
