/*
 * XREFs of ??$emplace_back@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x18014BD38
 * Callers:
 *     ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x18014DD90 (-ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAV12@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAV10@00AEAV?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18014BA9C (--$_Uninitialized_move_al_unchecked@PEAV-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??$construct@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEBV32@@?$_Default_allocator_traits@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@1@QEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@3@Z @ 0x18014BB7C (--$construct@V-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@.c)
 *     ?_Change_array@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXQEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@_K1@Z @ 0x18014E9A8 (-_Change_array@-$vector@V-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

__int64 __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::emplace_back<bool,std::wstring const &,std::wstring const &>(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  _OWORD *v13; // rax
  _OWORD *v14; // r14
  __int64 v16; // rbx
  char *v17; // [rsp+30h] [rbp-48h]

  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 8);
  if ( v7 == v8 )
  {
    v9 = (v8 - *(_QWORD *)a1) / 72;
    if ( v9 == 0x38E38E38E38E38ELL )
      std::_Xlength_error("vector<T> too long");
    v10 = (v7 - *(_QWORD *)a1) / 72;
    v11 = v10 >> 1;
    if ( v10 <= 0x38E38E38E38E38ELL - (v10 >> 1) )
    {
      v12 = v11 + v10;
      if ( v11 + v10 < v9 + 1 )
        v12 = v9 + 1;
    }
    else
    {
      v12 = v9 + 1;
    }
    v13 = std::_Allocate<std::_Default_allocate_traits<1>>(v12, 0x48uLL);
    v14 = v13;
    v17 = (char *)v13;
    try
    {
      std::_Default_allocator_traits<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>::construct<std::tuple<bool,std::wstring,std::wstring>,bool,std::wstring const &,std::wstring const &>(
        9 * v9,
        (__int64)v13 + 72 * v9,
        a2,
        a3,
        a4);
      std::_Uninitialized_move_al_unchecked<std::tuple<bool,std::wstring,std::wstring> *,std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
        *(char **)a1,
        *(char **)(a1 + 8),
        v14);
    }
    catch ( ... )
    {
      v16 = (__int64)&v17[72 * v9];
      std::wstring::_Tidy_deallocate(v16 + 32);
      std::wstring::_Tidy_deallocate(v16);
      std::_Deallocate(v17, v12, 0x48uLL);
      throw;
    }
    std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Change_array(a1, v14, v9 + 1, v12);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>::construct<std::tuple<bool,std::wstring,std::wstring>,bool,std::wstring const &,std::wstring const &>(
      v8,
      v8,
      a2,
      a3,
      a4);
    *(_QWORD *)(a1 + 8) += 72LL;
  }
  return *(_QWORD *)(a1 + 8) - 72LL;
}
