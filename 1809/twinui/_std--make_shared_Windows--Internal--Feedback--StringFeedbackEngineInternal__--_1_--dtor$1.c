/*
 * XREFs of _std::make_shared_Windows::Internal::Feedback::StringFeedbackEngineInternal__::_1_::dtor$1 @ 0x18021B256
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ @ 0x180076000 (--1-$shared_ptr@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_Windows::Internal::Feedback::StringFeedbackEngineInternal__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Windows::Internal::Feedback::StringFeedbackEngineInternal>::~shared_ptr<Windows::Internal::Feedback::StringFeedbackEngineInternal>(*(_QWORD *)(a2 + 64));
  }
}
