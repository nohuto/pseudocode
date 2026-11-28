/*
 * XREFs of ?QueryInterface@CFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048C820
 * Callers:
 *     ?QueryInterface@CFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8AB0 (-QueryInterface@CFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8AC0 (-QueryInterface@CFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8AD0 (-QueryInterface@CFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8AE0 (-QueryInterface@CFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8AF0 (-QueryInterface@CFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder::QueryInterface(CFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180508D90, a2, a3);
}
