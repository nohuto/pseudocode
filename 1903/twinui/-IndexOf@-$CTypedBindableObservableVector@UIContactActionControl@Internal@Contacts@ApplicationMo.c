/*
 * XREFs of ?IndexOf@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@PEAIPEAE@Z @ 0x1801D8170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::IndexOf(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *pValue,
        unsigned int *ulIndex,
        unsigned __int8 *pfReturnValue)
{
  return (*(__int64 (__fastcall **)(_QWORD, Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *, unsigned int *, unsigned __int8 *))(**(_QWORD **)&this->gap60 + 72LL))(
           *(_QWORD *)&this->gap60,
           pValue,
           ulIndex,
           pfReturnValue);
}
