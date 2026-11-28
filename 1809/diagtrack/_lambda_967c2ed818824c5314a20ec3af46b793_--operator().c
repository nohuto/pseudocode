/*
 * XREFs of _lambda_967c2ed818824c5314a20ec3af46b793_::operator() @ 0x18005FD70
 * Callers:
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_967c2ed818824c5314a20ec3af46b793__unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_ @ 0x18005D4AC (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_18005D4AC.c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 */

void *__fastcall lambda_967c2ed818824c5314a20ec3af46b793_::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        void *Src,
        __int64 a7)
{
  memcpy_0(a2, a3, 2 * a5);
  memcpy_0(&a2[2 * a5], Src, 2 * a7);
  return memcpy_0(&a2[2 * a5 + 2 * a7], &a3[2 * a5], 2 * (a4 - a5) + 2);
}
