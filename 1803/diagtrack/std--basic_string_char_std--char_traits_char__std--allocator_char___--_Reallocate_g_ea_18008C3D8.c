/*
 * XREFs of std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_grow_by__lambda_16d2cb92461ac9818af78a76c749bd7f__unsigned___int64_unsigned___int64_char_const_____ptr64_unsigned___int64_ @ 0x18008C3D8
 * Callers:
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x1800A172C (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_K_K@Z @ 0x180005980 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 */

const void **__fastcall std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_grow_by__lambda_16d2cb92461ac9818af78a76c749bd7f__unsigned___int64_unsigned___int64_char_const_____ptr64_unsigned___int64_(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        size_t a4,
        __int64 a5,
        void *Srca,
        size_t Size)
{
  char *v7; // r14
  char *v10; // rdi
  __int64 v11; // rbx
  char *v12; // rax
  char *v13; // r12
  char *v14; // rdi
  size_t v15; // r13
  char *v16; // rbx
  char *v17; // rbx
  const void **result; // rax
  unsigned __int64 v19; // [rsp+50h] [rbp+8h]

  v7 = (char *)Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v7 < a2 )
    std::_Xlength_error("string too long");
  v10 = &v7[a2];
  v19 = (unsigned __int64)Src[3];
  v11 = std::string::_Calculate_growth((__int64)Src, (__int64)&v7[a2]);
  v12 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v11 + 1, 1uLL);
  Src[2] = v10;
  v13 = v12;
  v14 = &v12[a4];
  Src[3] = (const void *)v11;
  v15 = (size_t)&v7[-a4 - a5 + 1];
  v16 = &v12[a4 + Size];
  if ( v19 < 0x10 )
  {
    memcpy_0(v12, Src, a4);
    memcpy_0(v14, Srca, Size);
    memcpy_0(v16, (char *)Src + a4 + a5, v15);
  }
  else
  {
    v17 = (char *)*Src;
    memcpy_0(v12, *Src, a4);
    memcpy_0(v14, Srca, Size);
    memcpy_0(&v14[Size], &v17[a4 + a5], v15);
    std::_Deallocate(v17, v19 + 1, 1uLL);
  }
  result = Src;
  *Src = v13;
  return result;
}
