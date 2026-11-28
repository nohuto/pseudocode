/*
 * XREFs of ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1802128A0
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802132D0 (-ActivateInstance@-$SimpleActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@UIStringFeedbackEngine@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@UIStringFeedbackEngine@567@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180212524 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@.c)
 *     ??0InternalFeedbackBroker@Feedback@Internal@Windows@@QEAA@XZ @ 0x180212E44 (--0InternalFeedbackBroker@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@UIStringFeedbackEngine@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180214DB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFee_ea_180214DB0.c)
 *     CreateStringFeedbackEngineInternal @ 0x18021FC20 (CreateStringFeedbackEngineInternal.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackBroker,IInspectable,>(
        _QWORD *a1)
{
  Windows::Internal::Feedback::InternalFeedbackBroker *v2; // rax
  int v3; // ebx
  __int64 v4; // rdi
  int StringFeedbackEngineInternal; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0LL;
  v2 = (Windows::Internal::Feedback::InternalFeedbackBroker *)operator new(
                                                                0x70uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = Windows::Internal::Feedback::InternalFeedbackBroker::InternalFeedbackBroker(v2);
    StringFeedbackEngineInternal = CreateStringFeedbackEngineInternal(v4 + 96);
    v3 = StringFeedbackEngineInternal;
    if ( StringFeedbackEngineInternal >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)StringFeedbackEngineInternal);
    if ( v3 >= 0 )
      v3 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>>(
             v4,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
