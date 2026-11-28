/*
 * XREFs of _std::make_shared_StringFeedbackEngineInternal_Microsoft::WRL::WeakRef_&__::_1_::dtor$1 @ 0x180234344
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAA@XZ @ 0x180064F80 (--1-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_shared_StringFeedbackEngineInternal_Microsoft::WRL::WeakRef____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<StringFeedbackEngineInternal>::~shared_ptr<StringFeedbackEngineInternal>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
