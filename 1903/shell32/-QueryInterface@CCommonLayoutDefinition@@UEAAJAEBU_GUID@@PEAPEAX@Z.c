/*
 * XREFs of ?QueryInterface@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A0BC0
 * Callers:
 *     ?QueryInterface@CCommonLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E9E0 (-QueryInterface@CCommonLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonLayoutDefinition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E9F0 (-QueryInterface@CCommonLayoutDefinition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonLayoutDefinition::QueryInterface(
        CCommonLayoutDefinition *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCommonLayoutDefinition::QueryInterface'::`2'::qit, a2, a3);
}
