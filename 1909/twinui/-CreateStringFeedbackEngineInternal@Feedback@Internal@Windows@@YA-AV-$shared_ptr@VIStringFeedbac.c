/*
 * XREFs of ?CreateStringFeedbackEngineInternal@Feedback@Internal@Windows@@YA?AV?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@PEAUIStringFeedbackEngine@123@@Z @ 0x180235184
 * Callers:
 *     ?RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ @ 0x18022D8CC (-RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18004FA9C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004FB54 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@0@AEAVWeakRef@WRL@Microsoft@@@Z @ 0x180234264 (--$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA-AV-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Windows::Internal::Feedback::CreateStringFeedbackEngineInternal(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 *v4; // rax
  int v5; // eax
  _QWORD *v6; // rax
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  v12 = &v11;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v12);
  v5 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(a2, v4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x30C,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v6 = std::make_shared<StringFeedbackEngineInternal,Microsoft::WRL::WeakRef &>(
         &v8,
         (const struct Microsoft::WRL::WeakRef *)&v11);
  *a1 = *v6;
  a1[1] = v6[1];
  *v6 = 0LL;
  v6[1] = 0LL;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  return a1;
}
