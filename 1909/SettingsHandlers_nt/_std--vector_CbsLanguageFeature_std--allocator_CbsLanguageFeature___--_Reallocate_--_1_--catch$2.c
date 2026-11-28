/*
 * XREFs of _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Reallocate_::_1_::catch$2 @ 0x180131D46
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019D3C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Reallocate_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 96));
  throw;
}
