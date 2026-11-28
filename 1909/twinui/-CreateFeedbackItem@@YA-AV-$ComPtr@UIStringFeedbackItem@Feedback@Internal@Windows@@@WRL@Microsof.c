/*
 * XREFs of ?CreateFeedbackItem@@YA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@5@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023EB5C
 * Callers:
 *     ?TryGetElementFromPoint@CaptureEngine@@UEBA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBUtagPOINT@@@Z @ 0x18023A440 (-TryGetElementFromPoint@CaptureEngine@@UEBA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Wi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155BDC (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?MakeBottomUp@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@_N@Z @ 0x180240F20 (-MakeBottomUp@StringFeedbackItem@Feedback@Internal@Windows@@SA-AV-$ComPtr@UIStringFeedbackItem@F.c)
 *     ?MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@9@@Z @ 0x1802411E4 (-MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA-AV-$ComPtr@UIStringFeedbackItem@Fe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CreateFeedbackItem(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 *TopDown; // rax
  __int64 v8[4]; // [rsp+28h] [rbp-20h] BYREF

  v8[1] = -2LL;
  *a1 = 0LL;
  if ( a5 == 2 )
  {
    TopDown = (__int64 *)Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown(v8);
  }
  else
  {
    LOBYTE(a4) = a5 == 0;
    TopDown = (__int64 *)Windows::Internal::Feedback::StringFeedbackItem::MakeBottomUp(v8, a2, a3, a4, 1);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(a1, TopDown);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return a1;
}
