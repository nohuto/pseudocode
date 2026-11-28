/*
 * XREFs of ?get_Size@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAI@Z @ 0x1801DA9B0
 * Callers:
 *     ?get_Size@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAI@Z @ 0x1800CEBB0 (-get_Size@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Applicat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::get_Size(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        unsigned int *pReturnValue)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&this->gap60 + 56LL))(
           *(_QWORD *)&this->gap60,
           pReturnValue);
}
