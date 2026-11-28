/*
 * XREFs of std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_grow_by__lambda_9013ee9e23efe4882b67eff5b0ecf103___ @ 0x18005DE6C
 * Callers:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18005F0D0 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_K_K@Z @ 0x180005980 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 */

const void **__fastcall std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_grow_by__lambda_9013ee9e23efe4882b67eff5b0ecf103___(
        const void **Src,
        unsigned __int64 a2)
{
  char *v2; // r14
  unsigned __int64 v4; // r15
  char *v5; // rdi
  __int64 v6; // rbx
  void *v7; // rax
  void *v8; // rbp
  size_t v9; // r8
  char *v10; // rbx
  const void **result; // rax

  v2 = (char *)Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v2 < a2 )
    std::_Xlength_error("string too long");
  v4 = (unsigned __int64)Src[3];
  v5 = &v2[a2];
  v6 = std::string::_Calculate_growth((__int64)Src, (__int64)&v2[a2]);
  v7 = std::_Allocate<std::_Default_allocate_traits<1>>(v6 + 1, 1uLL);
  Src[2] = v5;
  v8 = v7;
  Src[3] = (const void *)v6;
  v9 = (size_t)(v2 + 1);
  if ( v4 < 0x10 )
  {
    memcpy_0(v7, Src, v9);
  }
  else
  {
    v10 = (char *)*Src;
    memcpy_0(v7, *Src, v9);
    std::_Deallocate(v10, v4 + 1, 1uLL);
  }
  result = Src;
  *Src = v8;
  return result;
}
