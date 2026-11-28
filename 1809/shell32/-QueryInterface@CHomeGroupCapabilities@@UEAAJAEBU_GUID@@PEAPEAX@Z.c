/*
 * XREFs of ?QueryInterface@CHomeGroupCapabilities@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180309F50
 * Callers:
 *     ?QueryInterface@CHomeGroupCapabilities@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127E70 (-QueryInterface@CHomeGroupCapabilities@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupCapabilities@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127E80 (-QueryInterface@CHomeGroupCapabilities@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupCapabilities::QueryInterface(
        CHomeGroupCapabilities *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CHomeGroupCapabilities::QueryInterface'::`2'::qit, a2, a3);
}
