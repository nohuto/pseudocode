/*
 * XREFs of ?Attach@?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023FD44
 * Callers:
 *     ??$Make@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@12@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023E33C (--$Make@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV-$shared_ptr@$$CBVIUIProcessSnapshot@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@U?$ChainInterfaces@UIStringFeedbackItem2@@UIStringFeedbackItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180242D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_180242D00.c)
 */

void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem>::Attach(
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem> *this,
        Windows::Internal::Feedback::StringFeedbackItem *other)
{
  Windows::Internal::Feedback::StringFeedbackItem *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(ptr);
  this->ptr_ = other;
}
