/*
 * XREFs of ?CreateInstance@CaptureEngine@Feedback@Internal@Windows@@SAJPEAV?$unique_ptr@VCaptureEngine@Feedback@Internal@Windows@@U?$default_delete@VCaptureEngine@Feedback@Internal@Windows@@@std@@@std@@@Z @ 0x18021C480
 * Callers:
 *     ?_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E954 (-_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ??4?$unique_ptr@VCaptureEngine@Feedback@Internal@Windows@@U?$default_delete@VCaptureEngine@Feedback@Internal@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18021BD40 (--4-$unique_ptr@VCaptureEngine@Feedback@Internal@Windows@@U-$default_delete@VCaptureEngine@Feedb.c)
 */

__int64 __fastcall Windows::Internal::Feedback::CaptureEngine::CreateInstance(__int64 **a1)
{
  __int64 *v2; // rax
  __int64 *ppv; // rbx
  const char *v4; // r9
  __int64 result; // rax
  HRESULT Instance; // eax
  int v7; // edi
  __int64 *v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 *v10; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    v2 = (__int64 *)operator new(8uLL);
    ppv = v2;
    if ( v2 )
      *v2 = 0LL;
    else
      ppv = 0LL;
    v10 = ppv;
    if ( ppv )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
      Instance = CoCreateInstance(
                   &GUID_ff48dba4_60ef_4201_aa87_54103eef594e,
                   0LL,
                   1u,
                   &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
                   (LPVOID *)ppv);
      v7 = Instance;
      if ( Instance >= 0 )
        v7 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x94,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
          (const char *)(unsigned int)Instance);
      if ( v7 >= 0 )
      {
        std::unique_ptr<Windows::Internal::Feedback::CaptureEngine>::operator=(a1, &v10);
        v8 = v10;
        if ( v10 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
          operator delete(v8);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.h",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
        operator delete(ppv);
        result = (unsigned int)v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.h",
        (const char *)0x8007000ELL);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.h",
                           v4);
  }
  return result;
}
