/*
 * XREFs of ?RemoveAtEnd@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJXZ @ 0x1801D93A0
 * Callers:
 *     ?RemoveAtEnd@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJXZ @ 0x1800CEBA0 (-RemoveAtEnd@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Appli.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::RemoveAtEnd(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap60 + 112LL))(*(_QWORD *)&this->gap60);
}
