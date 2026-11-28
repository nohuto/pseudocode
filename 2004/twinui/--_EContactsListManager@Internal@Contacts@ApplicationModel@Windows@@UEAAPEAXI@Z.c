/*
 * XREFs of ??_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801B36E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180117FCC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIStorag.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactsListManager *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        volatile int *a2)
{
  char v3; // di
  HKEY v4; // rcx
  HKEY v5; // rcx

  v3 = (char)a2;
  v4 = (HKEY)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v4 )
    RegCloseKey(v4);
  v5 = (HKEY)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v5 )
    RegCloseKey(v5);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(
    (__int64)this,
    a2);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
