/*
 * XREFs of ??_E?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@MEAAPEAXI@Z @ 0x1801B9110
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@MEAA@XZ @ 0x1801B8CA0 (--1-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Wi.c)
 */

_QWORD *__fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::~CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
