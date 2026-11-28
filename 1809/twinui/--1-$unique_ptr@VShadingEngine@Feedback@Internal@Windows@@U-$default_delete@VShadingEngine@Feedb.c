/*
 * XREFs of ??1?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18021BB44
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$6 @ 0x18021B998 (_Windows--Internal--Feedback--StringFeedbackEngineInternal--StringFeedbackEngineInt_ea_18021B998.c)
 * Callees:
 *     ??1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022572C (--1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Windows::Internal::Feedback::ShadingEngine>::~unique_ptr<Windows::Internal::Feedback::ShadingEngine>(
        Windows::Internal::Feedback::ShadingEngine **a1)
{
  Windows::Internal::Feedback::ShadingEngine *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(*a1);
    operator delete(v1);
  }
}
