/*
 * XREFs of std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_156f8c05752017390d6185e99ef4c093__unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_ @ 0x18004B584
 * Callers:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x180050E24 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_K_K@Z @ 0x180003C60 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 */

void **__fastcall std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_156f8c05752017390d6185e99ef4c093__unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Srca,
        __int64 a6)
{
  void *v6; // r14
  unsigned __int64 v8; // r15
  char *v9; // rdi
  __int64 v10; // rbx
  char *v11; // rbp
  size_t v12; // r14
  size_t v13; // r8
  char *v14; // rdi
  void *v15; // rbx
  void **result; // rax

  v6 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v6 < a2 )
    std::_Xlength_error("string too long");
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v6 + a2;
  v10 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v6 + a2);
  v11 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v10 + 1, 2uLL);
  v12 = 2LL * (_QWORD)v6 + 2;
  Src[2] = v9;
  Src[3] = (void *)v10;
  v13 = 2 * a6;
  v14 = &v11[2 * a6];
  if ( v8 < 8 )
  {
    memcpy_0(v11, Srca, v13);
    memcpy_0(v14, Src, v12);
  }
  else
  {
    v15 = *Src;
    memcpy_0(v11, Srca, v13);
    memcpy_0(v14, v15, v12);
    std::_Deallocate((char *)v15, v8 + 1, 2uLL);
  }
  result = Src;
  *Src = v11;
  return result;
}
