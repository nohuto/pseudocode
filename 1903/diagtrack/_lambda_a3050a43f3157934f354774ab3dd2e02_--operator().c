/*
 * XREFs of _lambda_a3050a43f3157934f354774ab3dd2e02_::operator() @ 0x18003824C
 * Callers:
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_a3050a43f3157934f354774ab3dd2e02__unsigned___int64_wchar_t_ @ 0x1800372C0 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_1800372C0.c)
 * Callees:
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 */

__int64 __fastcall lambda_a3050a43f3157934f354774ab3dd2e02_::operator()(
        __int64 a1,
        char *a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        __int16 a6)
{
  __int64 v6; // rdi
  char *v9; // rdi
  __int64 i; // rcx
  __int64 result; // rax

  v6 = 2 * a4;
  memcpy_0(a2, a3, 2 * a4);
  v9 = &a2[v6];
  if ( a5 )
  {
    for ( i = a5; i; --i )
    {
      *(_WORD *)v9 = a6;
      v9 += 2;
    }
  }
  result = a4 + a5;
  *(_WORD *)&a2[2 * a4 + 2 * a5] = 0;
  return result;
}
