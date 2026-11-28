/*
 * XREFs of ?Append@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801D6C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::Append(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *pValue)
{
  return (*(__int64 (__fastcall **)(_QWORD, Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *))(**(_QWORD **)&this->gap60 + 104LL))(
           *(_QWORD *)&this->gap60,
           pValue);
}
