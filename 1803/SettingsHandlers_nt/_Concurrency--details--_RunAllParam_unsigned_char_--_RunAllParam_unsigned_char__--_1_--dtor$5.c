/*
 * XREFs of _Concurrency::details::_RunAllParam_unsigned_char_::_RunAllParam_unsigned_char__::_1_::dtor$5 @ 0x180153766
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x1801FDDB0 (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::details::_RunAllParam_unsigned_char_::_RunAllParam_unsigned_char__::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(*(_QWORD *)(a2 + 72));
  }
  return result;
}
