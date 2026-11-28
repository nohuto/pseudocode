/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9eacd92f1a716866d0ac34f213ee72a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$5 @ 0x1801F3101
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception_ptr@std@@QEAA@XZ @ 0x1801F2110 (--1exception_ptr@std@@QEAA@XZ.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9eacd92f1a716866d0ac34f213ee72a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    std::exception_ptr::~exception_ptr((std::exception_ptr *)(a2 + 64));
  }
}
