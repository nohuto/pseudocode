/*
 * XREFs of _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$11 @ 0x18023BC54
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x18002DF1C (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor_11(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(a2 + 112);
  }
  return result;
}
