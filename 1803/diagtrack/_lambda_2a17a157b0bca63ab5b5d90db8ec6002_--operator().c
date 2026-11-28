/*
 * XREFs of _lambda_2a17a157b0bca63ab5b5d90db8ec6002_::operator() @ 0x18012FDE4
 * Callers:
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_2a17a157b0bca63ab5b5d90db8ec6002__unsigned___int64_unsigned___int64_unsigned___int64_unsigned_short_ @ 0x18012E29C (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_18012E29C.c)
 * Callees:
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 */

void *__fastcall lambda_2a17a157b0bca63ab5b5d90db8ec6002_::operator()(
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
