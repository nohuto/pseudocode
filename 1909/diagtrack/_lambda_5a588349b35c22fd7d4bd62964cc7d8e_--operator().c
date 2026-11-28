/*
 * XREFs of _lambda_5a588349b35c22fd7d4bd62964cc7d8e_::operator() @ 0x18017D06C
 * Callers:
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_5a588349b35c22fd7d4bd62964cc7d8e__unsigned___int64_unsigned___int64_unsigned___int64_wchar_t_ @ 0x18017B33C (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_18017B33C.c)
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 */

void *__fastcall lambda_5a588349b35c22fd7d4bd62964cc7d8e_::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8)
{
  memcpy_0(a2, a3, 2 * a5);
  *(_WORD *)&a2[2 * a5] = a8;
  return memcpy_0(&a2[2 * a5 + 2], &a3[2 * a5 + 2 * a6], 2 * (a4 - a5 - a6) + 2);
}
