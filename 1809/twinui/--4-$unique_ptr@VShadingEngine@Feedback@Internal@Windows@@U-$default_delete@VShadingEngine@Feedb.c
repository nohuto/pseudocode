/*
 * XREFs of ??4?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18021BDA0
 * Callers:
 *     ?CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@@Z @ 0x18021C5F8 (-CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV-$unique_ptr@VShadingEngine@Feed.c)
 *     ?_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E954 (-_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 * Callees:
 *     ??1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022572C (--1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ.c)
 */

Windows::Internal::Feedback::ShadingEngine **__fastcall std::unique_ptr<Windows::Internal::Feedback::ShadingEngine>::operator=(
        Windows::Internal::Feedback::ShadingEngine **a1,
        Windows::Internal::Feedback::ShadingEngine **a2)
{
  Windows::Internal::Feedback::ShadingEngine *v3; // rsi
  Windows::Internal::Feedback::ShadingEngine *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    if ( v3 != *a1 )
    {
      if ( v4 )
      {
        Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(*a1);
        operator delete(v4);
      }
      *a1 = v3;
    }
  }
  return a1;
}
