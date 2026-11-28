/*
 * XREFs of std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_51c4cb9729979bd953fe6d1bff5c73b0__unsigned___int64_unsigned___int64_wchar_t_ @ 0x180121334
 * Callers:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x180120CF4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180120CF4.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_K@Z @ 0x180003810 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

void **__fastcall std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_51c4cb9729979bd953fe6d1bff5c73b0__unsigned___int64_unsigned___int64_wchar_t_(
        void **Src)
{
  void *v1; // rbp
  unsigned __int64 v3; // r15
  __int64 v4; // rbx
  size_t v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  size_t v8; // r8
  void *v9; // rcx
  void *v10; // rbx
  void *v11; // rdx
  void **result; // rax

  v1 = Src[2];
  if ( v1 == (void *)0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  v3 = (unsigned __int64)Src[3];
  v4 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v1 + 1);
  v5 = 2 * (v4 + 1);
  if ( (unsigned __int64)(v4 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v5 = -1LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  Src[2] = (char *)v1 + 1;
  v7 = v6;
  Src[3] = (void *)v4;
  v8 = 2LL * (_QWORD)v1 + 2;
  v9 = (char *)v6 + 2;
  if ( v3 < 8 )
  {
    *(_WORD *)v6 = 91;
    memcpy_0(v9, Src, v8);
  }
  else
  {
    v10 = *Src;
    v11 = *Src;
    *(_WORD *)v6 = 91;
    memcpy_0(v9, v11, v8);
    std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)(2 * v3 + 2));
  }
  result = Src;
  *Src = v7;
  return result;
}
