/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180016880
 * Callers:
 *     ?QueryInterface@CCommandStoreShimBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D4E0 (-QueryInterface@CCommandStoreShimBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D4F0 (-QueryInterface@CCommandStoreShimBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D500 (-QueryInterface@CCommandStoreShimBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D510 (-QueryInterface@CCommandStoreShimBase@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandStoreShimBase@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D520 (-QueryInterface@CCommandStoreShimBase@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandStoreShimBase::QueryInterface(
        CCommandStoreShimBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCommandStoreShimBase::QueryInterface'::`2'::qit, a2, a3);
}
