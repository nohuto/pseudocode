/*
 * XREFs of std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_9a2017f333e4665a2f587aa8c7c709b8__unsigned___int64_unsigned___int64_unsigned_short_ @ 0x1800F5348
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x1800F52A8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800F52A8.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_K_K@Z @ 0x180003C60 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 */

const void **__fastcall std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_9a2017f333e4665a2f587aa8c7c709b8__unsigned___int64_unsigned___int64_unsigned_short_(
        const void **Src)
{
  const void *v1; // rbp
  unsigned __int64 v3; // r15
  __int64 v4; // rbx
  _WORD *v5; // rax
  _WORD *v6; // r14
  size_t v7; // r8
  void *v8; // rcx
  char *v9; // rbx
  const void *v10; // rdx
  const void **result; // rax

  v1 = Src[2];
  if ( v1 == (const void *)0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  v3 = (unsigned __int64)Src[3];
  v4 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v1 + 1);
  v5 = std::_Allocate<std::_Default_allocate_traits<1>>(v4 + 1, 2uLL);
  Src[2] = (char *)v1 + 1;
  v6 = v5;
  Src[3] = (const void *)v4;
  v7 = 2LL * (_QWORD)v1 + 2;
  v8 = v5 + 1;
  if ( v3 < 8 )
  {
    *v5 = 91;
    memcpy_0(v8, Src, v7);
  }
  else
  {
    v9 = (char *)*Src;
    v10 = *Src;
    *v5 = 91;
    memcpy_0(v8, v10, v7);
    std::_Deallocate(v9, v3 + 1, 2uLL);
  }
  result = Src;
  *Src = v6;
  return result;
}
