/*
 * XREFs of ?CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@@Z @ 0x18021C5F8
 * Callers:
 *     ?_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E954 (-_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ??4?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18021BDA0 (--4-$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U-$default_delete@VShadingEngine@Feedb.c)
 *     ??0ShadingEngine@Feedback@Internal@Windows@@AEAA@XZ @ 0x180225630 (--0ShadingEngine@Feedback@Internal@Windows@@AEAA@XZ.c)
 *     ??1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022572C (--1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?InitializeShadingEngine@ShadingEngine@Feedback@Internal@Windows@@AEAAJXZ @ 0x180225CB4 (-InitializeShadingEngine@ShadingEngine@Feedback@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::ShadingEngine::CreateInstance(
        Windows::Internal::Feedback::ShadingEngine **a1)
{
  Windows::Internal::Feedback::ShadingEngine *v2; // rax
  Windows::Internal::Feedback::ShadingEngine *v3; // rbx
  const char *v4; // r9
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // edi
  Windows::Internal::Feedback::ShadingEngine *v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Windows::Internal::Feedback::ShadingEngine *v10; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v2 = (Windows::Internal::Feedback::ShadingEngine *)operator new(0x78uLL);
    if ( v2 )
      v3 = (Windows::Internal::Feedback::ShadingEngine *)Windows::Internal::Feedback::ShadingEngine::ShadingEngine(v2);
    else
      v3 = 0LL;
    v10 = v3;
    if ( v3 )
    {
      v6 = Windows::Internal::Feedback::ShadingEngine::InitializeShadingEngine(v3);
      v7 = v6;
      if ( v6 >= 0 )
      {
        std::unique_ptr<Windows::Internal::Feedback::ShadingEngine>::operator=(a1, &v10);
        v8 = v10;
        if ( v10 )
        {
          Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(v10);
          operator delete(v8);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.h",
          (const char *)(unsigned int)v6);
        Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(v3);
        operator delete(v3);
        result = v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.h",
        (const char *)0x8007000ELL);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x59,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.h",
                           v4);
  }
  return result;
}
