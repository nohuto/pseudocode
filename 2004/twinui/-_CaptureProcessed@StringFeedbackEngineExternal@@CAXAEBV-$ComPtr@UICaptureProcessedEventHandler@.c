/*
 * XREFs of ?_CaptureProcessed@StringFeedbackEngineExternal@@CAXAEBV?$ComPtr@UICaptureProcessedEventHandler@@@WRL@Microsoft@@AEBV?$ComPtr@UIStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@@34@@Z @ 0x180221208
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_28acb87489551a820b16ad4caa530280_@@$0?0PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@2345@@234@@Foundation@Windows@@EAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@PEAUIStringFeedbackItem@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@789Windows@@@Z @ 0x180220BC0 (-Invoke@-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StringFeedbackEngineExternal::_CaptureProcessed(_QWORD *a1, _QWORD *a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( *a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    (**(void (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2)(*a2, &GUID_6d530b35_8101_4971_af4c_8e0e51112510, &v7);
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAA,
      (__int64)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v4);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
}
