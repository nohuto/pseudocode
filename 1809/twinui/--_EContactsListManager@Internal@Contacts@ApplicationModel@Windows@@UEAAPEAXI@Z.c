/*
 * XREFs of ??_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801B3CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800F7730 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIStorag.c)
 */

HKEY *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::`vector deleting destructor'(
        HKEY *this,
        char a2)
{
  volatile int *v4; // rdx

  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 5);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(
    (__int64)this,
    v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
