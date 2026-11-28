/*
 * XREFs of ?RemoveAt@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJI@Z @ 0x1801D9370
 * Callers:
 *     ?RemoveAt@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJI@Z @ 0x1800CEB90 (-RemoveAt@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationM.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::RemoveAt(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        __int64 ulIndex)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&this->gap60 + 96LL))(
           *(_QWORD *)&this->gap60,
           ulIndex);
}
