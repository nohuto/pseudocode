/*
 * XREFs of ??1?$ComPtr@VCFileOpenPickerUI@@@WRL@Microsoft@@QEAA@XZ @ 0x180312E58
 * Callers:
 *     _Microsoft::WRL::Details::Make_CFileOpenPickerUI_Microsoft::WRL::WeakRef_&__::_1_::dtor$0 @ 0x180311142 (_Microsoft--WRL--Details--Make_CFileOpenPickerUI_Microsoft--WRL--WeakRef_-__--_1_--dtor$0.c)
 *     _CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize_::_1_::dtor$4 @ 0x18031B9F0 (_CFileOpenPickerActivatedEventArgs--RuntimeClassInitialize_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18031B090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileSav.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CFileOpenPickerUI>::~ComPtr<CFileOpenPickerUI>(
        Microsoft::WRL::ComPtr<CFileOpenPickerUI> *this)
{
  CFileOpenPickerUI *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable> *)ptr);
  }
}
