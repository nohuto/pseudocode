/*
 * XREFs of std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_3fdb14453883e86a37ebade6a7a0ebb0__unsigned_short_ @ 0x18004B670
 * Callers:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180050F08 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_K_K@Z @ 0x180003C60 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 */

const void **__fastcall std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_3fdb14453883e86a37ebade6a7a0ebb0__unsigned_short_(
        const void **Src,
        __int64 a2,
        __int64 a3,
        __int16 a4)
{
  const void *v4; // r14
  unsigned __int64 v7; // r13
  __int64 v8; // rbx
  char *v9; // rax
  __int64 v10; // rdi
  size_t v11; // r8
  char *v12; // rbp
  char *v13; // rbx
  const void **result; // rax

  v4 = Src[2];
  if ( v4 == (const void *)0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  v7 = (unsigned __int64)Src[3];
  v8 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v4 + 1);
  v9 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v8 + 1, 2uLL);
  Src[2] = (char *)v4 + 1;
  v10 = 2LL * (_QWORD)v4;
  Src[3] = (const void *)v8;
  v11 = 2LL * (_QWORD)v4;
  v12 = v9;
  if ( v7 < 8 )
  {
    memcpy_0(v9, Src, v11);
    *(_WORD *)&v12[v10] = a4;
    *(_WORD *)&v12[v10 + 2] = 0;
  }
  else
  {
    v13 = (char *)*Src;
    memcpy_0(v9, *Src, v11);
    *(_WORD *)&v12[v10] = a4;
    *(_WORD *)&v12[v10 + 2] = 0;
    std::_Deallocate(v13, v7 + 1, 2uLL);
  }
  result = Src;
  *Src = v12;
  return result;
}
