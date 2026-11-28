/*
 * XREFs of std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___ @ 0x1800F541C
 * Callers:
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F5CC4 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV-.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18002EBDC (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800341B8 (--$_Uninitialized_move_al_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x180037980 (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ?_Calculate_growth@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBA_K_K@Z @ 0x18009D78C (-_Calculate_growth@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$all.c)
 *     ??$_Uninit_alloc_fill_n1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@_KAEBV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800F5584 (--$_Uninit_alloc_fill_n1@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV-$a.c)
 */

void __fastcall std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r15
  char *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 i; // rsi
  __int64 v13; // [rsp+70h] [rbp+8h]

  v6 = a1[1];
  v7 = (v6 - *a1) >> 5;
  if ( a2 <= (a1[2] - *a1) >> 5 )
  {
    if ( a2 <= v7 )
    {
      if ( a2 != v7 )
      {
        v11 = *a1 + 32 * a2;
        for ( i = v11; i != v6; i += 32LL )
          std::wstring::`scalar deleting destructor'(i);
        a1[1] = v11;
      }
    }
    else
    {
      a1[1] = std::_Uninit_alloc_fill_n1<std::wstring *,unsigned __int64,std::allocator<std::wstring>>(
                a1[1],
                a2 - v7,
                *(_QWORD *)(a3 + 8));
    }
  }
  else
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = std::vector<std::string>::_Calculate_growth(a1, a2);
    v9 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v8, 0x20uLL);
    try
    {
      v13 = std::_Uninit_alloc_fill_n1<std::wstring *,unsigned __int64,std::allocator<std::wstring>>(
              &v9[32 * v7],
              a2 - v7,
              *(_QWORD *)(a3 + 8));
      std::_Uninitialized_move_al_unchecked<std::wstring *,std::wstring *,std::allocator<std::wstring>>(
        *a1,
        a1[1],
        (__int64)v9);
    }
    catch ( ... )
    {
      std::vector<std::wstring>::_Destroy(v10, (__int64)&v9[32 * v7], v13);
      std::_Deallocate(v9, v8, 0x20uLL);
      throw;
    }
    std::vector<std::wstring>::_Change_array((__int64)a1, (__int64)v9, a2, v8);
  }
}
