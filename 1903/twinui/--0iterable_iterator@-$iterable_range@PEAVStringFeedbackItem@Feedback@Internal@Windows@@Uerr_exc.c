/*
 * XREFs of ??0iterable_iterator@?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAU?$IIterable@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18023F64C
 * Callers:
 *     ?MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@9@@Z @ 0x1802424E8 (-MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA-AV-$ComPtr@UIStringFeedbackItem@Fe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator::iterable_iterator(
        wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator *this,
        Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::StringFeedbackItem *> *iterable)
{
  HRESULT (__fastcall *First)(Windows::Foundation::Collections::IIterable_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Internal::Feedback::IStringFeedbackItem *> > *, Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::StringFeedbackItem *> **); // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 hasCurrent; // [rsp+48h] [rbp+10h] BYREF

  this->m_iterator.ptr_ = 0LL;
  this->m_element.ptr_ = 0LL;
  First = iterable->First;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
  v5 = First(iterable, &this->m_iterator.ptr_);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x152Du, "internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h", v5);
    __debugbreak();
  }
  v6 = this->m_iterator.ptr_->get_HasCurrent(this->m_iterator.ptr_, &hasCurrent);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x152Du, "internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h", v6);
    __debugbreak();
  }
  this->m_i = (hasCurrent != 0) - 1;
}
