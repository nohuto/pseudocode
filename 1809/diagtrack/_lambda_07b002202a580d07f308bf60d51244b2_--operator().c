/*
 * XREFs of _lambda_07b002202a580d07f308bf60d51244b2_::operator() @ 0x180040EFC
 * Callers:
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_07b002202a580d07f308bf60d51244b2__unsigned___int64_unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_ @ 0x18003FE84 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Reallocate_grow_.c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 */

void *__fastcall lambda_07b002202a580d07f308bf60d51244b2_::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *Src,
        __int64 a8)
{
  memcpy_0(a2, a3, 2 * a5);
  memcpy_0(&a2[2 * a5], Src, 2 * a8);
  return memcpy_0(&a2[2 * a5 + 2 * a8], &a3[2 * a5 + 2 * a6], 2 * (a4 - a5 - a6) + 2);
}
