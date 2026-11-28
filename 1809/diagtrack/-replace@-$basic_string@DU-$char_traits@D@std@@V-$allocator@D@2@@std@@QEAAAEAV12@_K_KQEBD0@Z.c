/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x1800BEF24
 * Callers:
 *     ?replace_substring@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@1@Z @ 0x1800BF0AC (-replace_substring@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 *     ??$_Replace_range@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1U?$integral_constant@_N$0A@@1@@Z @ 0x1800F3DF0 (--$_Replace_range@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@@-$basic_.c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_grow_by__lambda_16d2cb92461ac9818af78a76c749bd7f__unsigned___int64_unsigned___int64_char_const_____ptr64_unsigned___int64_ @ 0x1800A662C (std--basic_string_char_std--char_traits_char__std--allocator_char___--_Reallocate_g_ea_1800A662C.c)
 */

const void **__fastcall std::string::replace(_QWORD *Src, size_t a2, unsigned __int64 a3, char *a4, size_t Size)
{
  size_t v7; // rcx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  char *v11; // rcx
  size_t v12; // r8
  char *v13; // rdx
  size_t v15; // r15
  _QWORD *v16; // rax
  char *v17; // rbx
  size_t v18; // r12
  char *v19; // r9
  char *v20; // r13
  char *v21; // rdx
  size_t v22; // rbx

  v7 = Src[2];
  if ( v7 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v8 = v7 - a2;
  if ( v7 - a2 >= a3 )
    v8 = a3;
  v9 = Src[3];
  if ( v8 == Size )
  {
    v10 = Src;
    if ( v9 >= 0x10 )
      v10 = (_QWORD *)*Src;
    v11 = (char *)v10 + a2;
    v12 = Size;
    v13 = a4;
LABEL_9:
    memmove_0(v11, v13, v12);
    return (const void **)Src;
  }
  v15 = v7 - a2 - v8;
  if ( Size < v8 )
  {
    v16 = Src;
    Src[2] = Size + v7 - v8;
    if ( v9 >= 0x10 )
      v16 = (_QWORD *)*Src;
    v17 = (char *)v16 + a2;
    memmove_0((char *)v16 + a2, a4, Size);
    v13 = &v17[v8];
    v11 = &v17[Size];
    v12 = v15 + 1;
    goto LABEL_9;
  }
  v18 = Size - v8;
  if ( Size - v8 <= v9 - v7 )
  {
    v19 = (char *)Src;
    Src[2] = v18 + v7;
    if ( v9 >= 0x10 )
      v19 = (char *)*Src;
    v20 = &v19[a2];
    v21 = &v19[a2 + v8];
    if ( &a4[Size] <= v20 || a4 > &v19[v7] )
    {
      v22 = Size;
    }
    else if ( v21 > a4 )
    {
      v22 = v21 - a4;
    }
    else
    {
      v22 = 0LL;
    }
    memmove_0(&v21[v18], v21, v15 + 1);
    memmove_0(v20, a4, v22);
    memcpy_0(&v20[v22], &a4[v22 + v18], Size - v22);
    return (const void **)Src;
  }
  return std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_grow_by__lambda_16d2cb92461ac9818af78a76c749bd7f__unsigned___int64_unsigned___int64_char_const_____ptr64_unsigned___int64_(
           (const void **)Src,
           Size - v8,
           v9,
           a2,
           v8,
           a4,
           Size);
}
