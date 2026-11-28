/*
 * XREFs of ?QueryInterface@CDefViewPersistHistory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CC650
 * Callers:
 *     ?QueryInterface@CDefViewPersistHistory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126970 (-QueryInterface@CDefViewPersistHistory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefViewPersistHistory@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126980 (-QueryInterface@CDefViewPersistHistory@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefViewPersistHistory::QueryInterface(
        CDefViewPersistHistory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180570600, a2, a3);
}
