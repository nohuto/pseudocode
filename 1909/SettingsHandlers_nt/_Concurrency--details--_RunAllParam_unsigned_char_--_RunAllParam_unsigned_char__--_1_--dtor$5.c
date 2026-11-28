/*
 * XREFs of _Concurrency::details::_RunAllParam_unsigned_char_::_RunAllParam_unsigned_char__::_1_::dtor$5 @ 0x180142C9E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x1800B7E64 (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

void __fastcall Concurrency::details::_RunAllParam_unsigned_char_::_RunAllParam_unsigned_char__::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(*(_QWORD *)(a2 + 72));
  }
}
