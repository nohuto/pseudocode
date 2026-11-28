/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@12@@Z @ 0x18022C438
 * Callers:
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18022C1F0 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Int.c)
 * Callees:
 *     ??0?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1800AC044 (--0-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?AddRef@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800AC090 (-AddRef@-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800ACC20 (-Release@-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0>,Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0>,>(
        Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0> **result)
{
  unsigned int v2; // edi
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v3; // rax
  Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0> *v4; // rbx

  v2 = 0;
  *result = 0LL;
  v3 = (Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)operator new(0x28uLL, &std::nothrow);
  v4 = (Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(v3);
    v4->__vftable = (Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0>_vtbl *)Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0>::`vftable';
    v4->__vftable = (Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0>_vtbl *)Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0>::`vftable';
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v4);
    *result = v4;
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
