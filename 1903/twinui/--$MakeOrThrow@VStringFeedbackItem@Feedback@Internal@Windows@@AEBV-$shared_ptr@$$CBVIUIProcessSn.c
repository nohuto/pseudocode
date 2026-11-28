/*
 * XREFs of ??$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@wil@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023E43C
 * Callers:
 *     ?MakeBottomUp@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@_N@Z @ 0x180242238 (-MakeBottomUp@StringFeedbackItem@Feedback@Internal@Windows@@SA-AV-$ComPtr@UIStringFeedbackItem@F.c)
 *     ?MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@9@@Z @ 0x1802424E8 (-MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA-AV-$ComPtr@UIStringFeedbackItem@Fe.c)
 *     ?_MakeChildren@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@@Z @ 0x18024385C (-_MakeChildren@StringFeedbackItem@Feedback@Internal@Windows@@AEAA-AV-$iterable_range@PEAVStringF.c)
 * Callees:
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801653D4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Make@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@12@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023E33C (--$Make@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV-$shared_ptr@$$CBVIUIProcessSnapshot@.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem> *__fastcall wil::MakeOrThrow<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem> *result,
        const std::shared_ptr<IUIProcessSnapshot const > *<args_0>,
        const std::shared_ptr<IUIElementSnapshot const > *<args_1>,
        Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy *<args_2>)
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::Details::Make<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
    result,
    <args_0>,
    <args_1>,
    <args_2>);
  if ( !result->ptr_ )
  {
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x2Fu, "internal\\sdk\\inc\\wil\\opensource/wil/wrl.h");
    __debugbreak();
  }
  return result;
}
