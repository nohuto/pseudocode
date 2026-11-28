/*
 * XREFs of ??$emplace_back@AEAPEBGAEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAPEBG0@Z @ 0x180061B54
 * Callers:
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180065844 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800341B8 (--$_Uninitialized_move_al_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x180037980 (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ??$construct@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBGAEAPEBG@?$_Default_allocator_traits@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAPEBG2@Z @ 0x1800618A8 (--$construct@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAPEBGAEAPEBG@-$_Def.c)
 *     ?_Calculate_growth@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBA_K_K@Z @ 0x18009D78C (-_Calculate_growth@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$all.c)
 */

__int64 __fastcall std::vector<std::wstring>::emplace_back<unsigned short const * &,unsigned short const * &>(
        __int64 *a1,
        _BYTE **a2,
        _BYTE **a3)
{
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // r12
  char *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  char *v13; // [rsp+98h] [rbp+20h]

  v6 = a1[1];
  if ( a1[2] == v6 )
  {
    v7 = (v6 - *a1) >> 5;
    if ( v7 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = std::vector<std::string>::_Calculate_growth(a1, v7 + 1);
    v9 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v8, 0x20uLL);
    v11 = (__int64)v9;
    v13 = v9;
    try
    {
      std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,unsigned short const * &,unsigned short const * &>(
        v10,
        (__int64)&v9[32 * v7],
        a2,
        a3);
      std::_Uninitialized_move_al_unchecked<std::wstring *,std::wstring *,std::allocator<std::wstring>>(*a1, a1[1], v11);
    }
    catch ( ... )
    {
      std::wstring::`scalar deleting destructor'((__int64)&v13[32 * v7]);
      std::_Deallocate(v13, v8, 0x20uLL);
      throw;
    }
    std::vector<std::wstring>::_Change_array((__int64)a1, v11, v7 + 1, v8);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,unsigned short const * &,unsigned short const * &>(
      (__int64)a1,
      a1[1],
      a2,
      a3);
    a1[1] += 32LL;
  }
  return a1[1] - 32;
}
