/*
 * XREFs of ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@1@AEBQEBG0$$QEA_N$$QEAH@Z @ 0x1800343AC
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800383A0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@PEAV12@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@YAPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@0@PEAV10@00AEAV?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180034240 (--$_Uninitialized_move_al_unchecked@PEAV-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??$construct@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@AEBQEBGAEBQEBG_NH@?$_Default_allocator_traits@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@1@QEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@1@AEBQEBG2$$QEA_N$$QEAH@Z @ 0x18003431C (--$construct@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_NK@std@.c)
 *     ?_Change_array@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@AEAAXQEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@2@_K1@Z @ 0x1801B4938 (-_Change_array@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 */

__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const * const &,unsigned short const * const &,bool,int>(
        __int64 a1,
        _WORD **a2,
        _WORD **a3,
        _BYTE *a4,
        _DWORD *a5)
{
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // r14
  char *v17; // [rsp+30h] [rbp-48h]

  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(a1 + 8);
  if ( v8 == v9 )
  {
    v10 = (v9 - *(_QWORD *)a1) / 72;
    if ( v10 == 0x38E38E38E38E38ELL )
      std::_Xlength_error("vector<T> too long");
    v11 = (v8 - *(_QWORD *)a1) / 72;
    v12 = v11 >> 1;
    if ( v11 <= 0x38E38E38E38E38ELL - (v11 >> 1) )
    {
      v13 = v12 + v11;
      if ( v12 + v11 < v10 + 1 )
        v13 = v10 + 1;
    }
    else
    {
      v13 = v10 + 1;
    }
    v14 = std::_Allocate<std::_Default_allocate_traits<1>>(v13, 0x48uLL);
    v15 = v14;
    v17 = (char *)v14;
    try
    {
      std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,unsigned short const * const &,unsigned short const * const &,bool,int>(
        (__int64)a5,
        (__int64)&v14[9 * v10],
        a2,
        a3,
        a4,
        a5);
      std::_Uninitialized_move_al_unchecked<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
        *(char **)a1,
        *(char **)(a1 + 8),
        v15);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v17[72 * v10 + 40]);
      std::wstring::_Tidy_deallocate((__int64)&v17[72 * v10 + 8]);
      std::_Deallocate(v17, v13, 0x48uLL);
      throw;
    }
    std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Change_array(a1, v15, v10 + 1, v13);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,unsigned short const * const &,unsigned short const * const &,bool,int>(
      v9,
      v9,
      a2,
      a3,
      a4,
      a5);
    *(_QWORD *)(a1 + 8) += 72LL;
  }
  return *(_QWORD *)(a1 + 8) - 72LL;
}
