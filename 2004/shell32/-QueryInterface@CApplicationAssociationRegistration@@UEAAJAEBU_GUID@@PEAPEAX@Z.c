/*
 * XREFs of ?QueryInterface@CApplicationAssociationRegistration@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009DE50
 * Callers:
 *     ?QueryInterface@CApplicationAssociationRegistration@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F320 (-QueryInterface@CApplicationAssociationRegistration@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CApplicationAssociationRegistration@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F330 (-QueryInterface@CApplicationAssociationRegistration@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CApplicationAssociationRegistration::QueryInterface(
        CApplicationAssociationRegistration *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CApplicationAssociationRegistration::QueryInterface'::`2'::qit, a2, a3);
}
