/*
 * XREFs of ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18022C4C4
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022CEF0 (-ActivateInstance@-$SimpleActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@UIStringFeedbackEngine@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@UIStringFeedbackEngine@567@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18022C144 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@.c)
 *     ??0InternalFeedbackBroker@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022CA74 (--0InternalFeedbackBroker@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@UIStringFeedbackEngine@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022E9B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFee_ea_18022E9B0.c)
 *     ?RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ @ 0x18022EC4C (-RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackBroker,IInspectable,>(
        IInspectable **result)
{
  Windows::Internal::Feedback::InternalFeedbackBroker *v2; // rax
  int v3; // edi
  Windows::Internal::Feedback::InternalFeedbackBroker *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase> *v5; // rbx

  *result = 0LL;
  v2 = (Windows::Internal::Feedback::InternalFeedbackBroker *)operator new(0x70uLL, &std::nothrow);
  if ( v2 )
  {
    Windows::Internal::Feedback::InternalFeedbackBroker::InternalFeedbackBroker(v2);
    v5 = v4;
    v3 = Windows::Internal::Feedback::InternalFeedbackBroker::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>>(
             v5,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             (void **)result);
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
