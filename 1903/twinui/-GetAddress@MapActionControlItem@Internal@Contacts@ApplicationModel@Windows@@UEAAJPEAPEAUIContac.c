/*
 * XREFs of ?GetAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUIContactAddress@345@@Z @ 0x1801DE250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetAddress(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        Windows::ApplicationModel::Contacts::IContactAddress **ppContactAddress)
{
  return ((__int64 (__fastcall *)(Windows::Internal::Storage::IObservableObjectFactoryStatics *, GUID *, Windows::ApplicationModel::Contacts::IContactAddress **))this->_spFactory.ptr_->QueryInterface)(
           this->_spFactory.ptr_,
           &GUID_9739d39a_42ce_4872_8d70_3063aa584b70,
           ppContactAddress);
}
