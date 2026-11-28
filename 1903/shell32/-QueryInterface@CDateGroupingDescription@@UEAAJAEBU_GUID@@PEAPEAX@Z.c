/*
 * XREFs of ?QueryInterface@CDateGroupingDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021B8B0
 * Callers:
 *     ?QueryInterface@CDateGroupingDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE70 (-QueryInterface@CDateGroupingDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDateGroupingDescription::QueryInterface(
        CDateGroupingDescription *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CDateGroupingDescription::QueryInterface'::`2'::qit, a2, a3);
}
