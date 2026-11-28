/*
 * XREFs of ??0StringFeedbackParsedArgs@Feedback@Internal@Windows@@QEAA@XZ @ 0x18021B9D0
 * Callers:
 *     ??$MakeAndInitialize@VStringFeedbackParsedArgs@Feedback@Internal@Windows@@V1234@W4StringFeedbackParsedType@234@PEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Details@WRL@Microsoft@@YAJPEAPEAVStringFeedbackParsedArgs@Feedback@Internal@Windows@@$$QEAW4StringFeedbackParsedType@456@$$QEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@6@@Z @ 0x18021AE80 (--$MakeAndInitialize@VStringFeedbackParsedArgs@Feedback@Internal@Windows@@V1234@W4StringFeedback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
Windows::Internal::Feedback::StringFeedbackParsedArgs *__fastcall Windows::Internal::Feedback::StringFeedbackParsedArgs::StringFeedbackParsedArgs(
        Windows::Internal::Feedback::StringFeedbackParsedArgs *this)
{
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Internal::Feedback::IStringFeedbackParsedArgs>::`vftable'{for `Windows::Internal::Feedback::IStringFeedbackParsedArgs'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Internal::Feedback::IStringFeedbackParsedArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &Windows::Internal::Feedback::StringFeedbackParsedArgs::`vftable'{for `Windows::Internal::Feedback::IStringFeedbackParsedArgs'};
  *((_QWORD *)this + 1) = &Windows::Internal::Feedback::StringFeedbackParsedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 5) = 0LL;
  return this;
}
