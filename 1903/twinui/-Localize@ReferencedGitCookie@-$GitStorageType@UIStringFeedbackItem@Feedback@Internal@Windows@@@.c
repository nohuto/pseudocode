/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x1802420A0
 * Callers:
 *     ??0?$PresentationReference@V?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@6Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@12@PEAJ@Z @ 0x18023EB60 (--0-$PresentationReference@V-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@de.c)
 *     ?GetAt@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStringFeedbackItem@Feedback@25@@Z @ 0x1802402C0 (-GetAt@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PE.c)
 *     ?GetMany@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStringFeedbackItem@Feedback@25@PEAI@Z @ 0x180240BF0 (-GetMany@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Localize(
        XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie *this,
        Windows::Internal::Feedback::IStringFeedbackItem **ppObject)
{
  *ppObject = 0LL;
  return ((__int64 (__fastcall *)(IGlobalInterfaceTable *, _QWORD, GUID *, Windows::Internal::Feedback::IStringFeedbackItem **))Windows::Internal::Details::_git._spGit.ptr_->GetInterfaceFromGlobal)(
           Windows::Internal::Details::_git._spGit.ptr_,
           this->_gitCookie,
           &GUID_02957714_6ff1_4cec_ae99_ed2725c54c4f,
           ppObject);
}
