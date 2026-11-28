/*
 * XREFs of ??4?$unique_ptr@VCaptureEngine@Feedback@Internal@Windows@@U?$default_delete@VCaptureEngine@Feedback@Internal@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18021BD40
 * Callers:
 *     ?CreateInstance@CaptureEngine@Feedback@Internal@Windows@@SAJPEAV?$unique_ptr@VCaptureEngine@Feedback@Internal@Windows@@U?$default_delete@VCaptureEngine@Feedback@Internal@Windows@@@std@@@std@@@Z @ 0x18021C480 (-CreateInstance@CaptureEngine@Feedback@Internal@Windows@@SAJPEAV-$unique_ptr@VCaptureEngine@Feed.c)
 *     ?_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E954 (-_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 **__fastcall std::unique_ptr<Windows::Internal::Feedback::CaptureEngine>::operator=(__int64 **a1, __int64 **a2)
{
  __int64 *v3; // rsi
  __int64 *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    if ( v3 != *a1 )
    {
      if ( v4 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*a1);
        operator delete(v4);
      }
      *a1 = v3;
    }
  }
  return a1;
}
