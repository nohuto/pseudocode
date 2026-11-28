/*
 * XREFs of ??$Make@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@12@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023E33C
 * Callers:
 *     ??$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@wil@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023E43C (--$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV-$shared_ptr@$$CBVIUIProcessSn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0StringFeedbackItem@Feedback@Internal@Windows@@QEAA@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@W4ResourceMapperDataPolicy@0123@@Z @ 0x18023F374 (--0StringFeedbackItem@Feedback@Internal@Windows@@QEAA@AEBV-$shared_ptr@$$CBVIUIProcessSnapshot@@.c)
 *     ?Attach@?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023FD44 (-Attach@-$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVStringF.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem> *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem> *result,
        const std::shared_ptr<IUIProcessSnapshot const > *<args_0>,
        const std::shared_ptr<IUIElementSnapshot const > *<args_1>,
        Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy *<args_2>)
{
  Windows::Internal::Feedback::StringFeedbackItem *v8; // rax
  Windows::Internal::Feedback::StringFeedbackItem *v9; // rax

  result->ptr_ = 0LL;
  v8 = (Windows::Internal::Feedback::StringFeedbackItem *)operator new(0x78uLL, &std::nothrow);
  if ( v8 )
  {
    Windows::Internal::Feedback::StringFeedbackItem::StringFeedbackItem(v8, <args_0>, <args_1>, *<args_2>);
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem>::Attach(result, v9);
  }
  return result;
}
