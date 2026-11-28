/*
 * XREFs of _CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::dtor$3 @ 0x1800DF315
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ @ 0x180133A60 (--1-$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal>::~shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal>(a2 + 64);
  }
  return result;
}
