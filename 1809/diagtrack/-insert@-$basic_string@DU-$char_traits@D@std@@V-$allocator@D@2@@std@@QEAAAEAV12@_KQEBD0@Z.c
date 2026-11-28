/*
 * XREFs of ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x18005C7E8
 * Callers:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180055E3C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180055E3C.c)
 *     _lambda_c6a1af237eb6fecb25c2ea9569af18b5_::operator() @ 0x1800AA81C (_lambda_c6a1af237eb6fecb25c2ea9569af18b5_--operator().c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_grow_by__lambda_f3a66ab6a0570788f31503db83886f49__unsigned___int64_char_const_____ptr64_unsigned___int64_ @ 0x18005826C (std--basic_string_char_std--char_traits_char__std--allocator_char___--_Reallocate_g_ea_18005826C.c)
 */

void **__fastcall std::string::insert(void **a1, __int64 a2, char *a3, unsigned __int64 Size)
{
  __int64 v5; // r8
  bool v8; // cf
  char *v9; // rbx
  size_t v10; // rsi

  v5 = (__int64)a1[2];
  if ( (char *)Size > (char *)a1[3] - v5 )
    return std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_grow_by__lambda_f3a66ab6a0570788f31503db83886f49__unsigned___int64_char_const_____ptr64_unsigned___int64_(
             a1,
             Size,
             v5,
             Size,
             a3,
             Size);
  v8 = (unsigned __int64)a1[3] < 0x10;
  a1[2] = (void *)(v5 + Size);
  v9 = (char *)a1;
  if ( !v8 )
    v9 = (char *)*a1;
  if ( &a3[Size] <= v9 || a3 > &v9[v5] )
  {
    v10 = Size;
  }
  else if ( v9 > a3 )
  {
    v10 = v9 - a3;
  }
  else
  {
    v10 = 0LL;
  }
  memmove_0(&v9[Size], v9, v5 + 1);
  memcpy_0(v9, a3, v10);
  memcpy_0(&v9[v10], &a3[v10 + Size], Size - v10);
  return a1;
}
