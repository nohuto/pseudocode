/*
 * XREFs of ?get_HasCurrent@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJPEAE@Z @ 0x180227290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::get_HasCurrent(
        CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1> *this,
        unsigned __int8 *pfHasCurrent)
{
  return ((__int64 (__fastcall *)(Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *, unsigned __int8 *))this->_spInner.ptr_->get_HasCurrent)(
           this->_spInner.ptr_,
           pfHasCurrent);
}
