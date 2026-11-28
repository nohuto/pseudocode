/*
 * XREFs of std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_for__lambda_138c3d7c38c85abb84c7fc7bfe5747b7__char_ @ 0x1800581C4
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18005890C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_K_K@Z @ 0x180003680 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_for__lambda_138c3d7c38c85abb84c7fc7bfe5747b7__char_(
        __int64 a1,
        size_t a2,
        __int64 a3,
        char a4)
{
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  __int64 result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("string too long");
  v7 = *(_QWORD *)(a1 + 24);
  v8 = std::string::_Calculate_growth(a1, a2);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8 + 1);
  *(_QWORD *)(a1 + 16) = a2;
  v10 = v9;
  *(_QWORD *)(a1 + 24) = v8;
  memset_0(v9, a4, a2);
  *((_BYTE *)v10 + a2) = 0;
  if ( v7 >= 0x10 )
    std::_Deallocate<16,0>(*(void **)a1, (const struct std::nothrow_t *)(v7 + 1));
  result = a1;
  *(_QWORD *)a1 = v10;
  return result;
}
