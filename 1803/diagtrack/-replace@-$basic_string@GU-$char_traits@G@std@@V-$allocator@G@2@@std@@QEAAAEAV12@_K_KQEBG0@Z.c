/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x180037F8C
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z @ 0x180037F64 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_cf6733aa50edf5e5bb97fdfa100c0e6a__unsigned___int64_unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_ @ 0x180033FD0 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_180033FD0.c)
 */

char **__fastcall std::wstring::replace(
        char *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rcx
  unsigned __int64 v9; // r8
  char *v10; // rax
  char *v11; // rcx
  char *v12; // rdx
  size_t v13; // r8
  __int64 v15; // r12
  __int64 *v16; // rax
  char *v17; // rdi
  unsigned __int64 v18; // r13
  char *v19; // r9
  char *v20; // rdx
  __int64 v21; // rdi
  char *v22; // [rsp+70h] [rbp+8h]

  v7 = *((_QWORD *)a1 + 2);
  if ( v7 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v9 = *((_QWORD *)a1 + 3);
  if ( v7 - a2 < a3 )
    a3 = v7 - a2;
  if ( a3 == a5 )
  {
    v10 = a1;
    if ( v9 >= 8 )
      v10 = *(char **)a1;
    v11 = &v10[2 * a2];
    v12 = a4;
    v13 = 2 * a5;
LABEL_9:
    memmove(v11, v12, v13);
    return (char **)a1;
  }
  v15 = v7 - a2 - a3 + 1;
  if ( a5 < a3 )
  {
    v16 = (__int64 *)a1;
    *((_QWORD *)a1 + 2) = a5 + v7 - a3;
    if ( v9 >= 8 )
      v16 = *(__int64 **)a1;
    v17 = (char *)v16 + 2 * a2;
    memmove(v17, a4, 2 * a5);
    v13 = 2 * v15;
    v12 = &v17[2 * a3];
    v11 = &v17[2 * a5];
    goto LABEL_9;
  }
  v18 = a5 - a3;
  if ( a5 - a3 <= v9 - v7 )
  {
    v19 = a1;
    *((_QWORD *)a1 + 2) = v7 + v18;
    if ( v9 >= 8 )
      v19 = *(char **)a1;
    v22 = &v19[2 * a2];
    v20 = &v22[2 * a3];
    if ( &a4[2 * a5] <= v22 || a4 > &v19[2 * v7] )
    {
      v21 = a5;
    }
    else if ( v20 > a4 )
    {
      v21 = (v20 - a4) >> 1;
    }
    else
    {
      v21 = 0LL;
    }
    memmove(&v20[2 * v18], v20, 2 * v15);
    memmove(v22, a4, 2 * v21);
    memcpy_0(&v22[2 * v21], &a4[2 * v21 + 2 * v18], 2 * (a5 - v21));
    return (char **)a1;
  }
  LOBYTE(v9) = 0;
  return std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_cf6733aa50edf5e5bb97fdfa100c0e6a__unsigned___int64_unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_(
           (char **)a1,
           a5 - a3,
           v9,
           a2,
           a3,
           (__int64)a4,
           a5);
}
