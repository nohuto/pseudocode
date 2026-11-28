/*
 * XREFs of ?GetControlId@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E38A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetControlId(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        HSTRING__ **phstrControlId)
{
  return WindowsDuplicateString((HSTRING)this->_spFactory.ptr_, phstrControlId);
}
