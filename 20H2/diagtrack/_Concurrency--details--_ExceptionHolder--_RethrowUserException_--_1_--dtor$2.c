/*
 * XREFs of _Concurrency::details::_ExceptionHolder::_RethrowUserException_::_1_::dtor$2 @ 0x1802C752A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_ExceptionHolder::_RethrowUserException_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::exception_ptr::~exception_ptr(*(std::exception_ptr **)(a2 + 64));
}
