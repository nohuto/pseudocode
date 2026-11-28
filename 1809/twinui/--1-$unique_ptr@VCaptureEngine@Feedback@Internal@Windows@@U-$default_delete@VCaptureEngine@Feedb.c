/*
 * XREFs of ??1?$unique_ptr@VCaptureEngine@Feedback@Internal@Windows@@U?$default_delete@VCaptureEngine@Feedback@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18021BB10
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$7 @ 0x18021B9A8 (_Windows--Internal--Feedback--StringFeedbackEngineInternal--StringFeedbackEngineInt_ea_18021B9A8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall std::unique_ptr<Windows::Internal::Feedback::CaptureEngine>::~unique_ptr<Windows::Internal::Feedback::CaptureEngine>(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*a1);
    operator delete(v1);
  }
}
