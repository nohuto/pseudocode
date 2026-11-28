/*
 * XREFs of ??_ECFileSavePickerUI@@UEAAPEAXI@Z @ 0x18028D180
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x18028CA88 (--1CFileSavePickerUIBase@@QEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802A44C8 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIStorag.c)
 */

CFileSavePickerUI *__fastcall CFileSavePickerUI::`vector deleting destructor'(
        CFileSavePickerUI *this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  CFileSavePickerUIBase::~CFileSavePickerUIBase((CFileSavePickerUI *)((char *)this + 32), a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
