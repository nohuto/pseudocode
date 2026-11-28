/*
 * XREFs of std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_25953b27f3c43b57ba59f021c7f225c5__wchar_t_ @ 0x18005D3A8
 * Callers:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180064000 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_K@Z @ 0x180003810 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

void **__fastcall std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_25953b27f3c43b57ba59f021c7f225c5__wchar_t_(
        void **Src,
        __int64 a2,
        __int64 a3,
        __int16 a4)
{
  void *v4; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // rbx
  size_t v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdi
  size_t v12; // r8
  _QWORD *v13; // rbp
  void *v14; // rbx
  void **result; // rax

  v4 = Src[2];
  if ( v4 == (void *)0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  v7 = (unsigned __int64)Src[3];
  v8 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v4 + 1);
  v9 = 2 * (v8 + 1);
  if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v9 = -1LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  Src[2] = (char *)v4 + 1;
  v11 = 2LL * (_QWORD)v4;
  Src[3] = (void *)v8;
  v12 = 2LL * (_QWORD)v4;
  v13 = v10;
  if ( v7 < 8 )
  {
    memcpy_0(v10, Src, v12);
    *(_WORD *)((char *)v13 + v11) = a4;
    *(_WORD *)((char *)v13 + v11 + 2) = 0;
  }
  else
  {
    v14 = *Src;
    memcpy_0(v10, *Src, v12);
    *(_WORD *)((char *)v13 + v11) = a4;
    *(_WORD *)((char *)v13 + v11 + 2) = 0;
    std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(2 * v7 + 2));
  }
  result = Src;
  *Src = v13;
  return result;
}
