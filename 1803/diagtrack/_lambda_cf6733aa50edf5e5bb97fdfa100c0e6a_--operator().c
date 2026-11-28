/*
 * XREFs of _lambda_cf6733aa50edf5e5bb97fdfa100c0e6a_::operator() @ 0x1800351D8
 * Callers:
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_cf6733aa50edf5e5bb97fdfa100c0e6a__unsigned___int64_unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_ @ 0x180033FD0 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_180033FD0.c)
 * Callees:
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 */

void *__fastcall lambda_cf6733aa50edf5e5bb97fdfa100c0e6a_::operator()(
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
