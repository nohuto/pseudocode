/*
 * XREFs of _std::make_shared_StringFeedbackEngineInternal_Microsoft::WRL::WeakRef_&__::_1_::dtor$1 @ 0x1802356B4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAA@XZ @ 0x18001B558 (--1-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_StringFeedbackEngineInternal_Microsoft::WRL::WeakRef____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<StringFeedbackEngineInternal>::~shared_ptr<StringFeedbackEngineInternal>(*(std::shared_ptr<StringFeedbackEngineInternal> **)(a2 + 64));
  }
}
