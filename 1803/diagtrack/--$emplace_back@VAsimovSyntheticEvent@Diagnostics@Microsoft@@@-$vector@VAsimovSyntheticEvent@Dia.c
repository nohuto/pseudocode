/*
 * XREFs of ??$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x180040D4C
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800409EC (--$_Uninitialized_move_al_unchecked@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V-$a.c)
 *     ??$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@1@QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV345@@Z @ 0x180040AC4 (--$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@-$_Default_allocator_traits@V-$a.c)
 *     ?_Change_array@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@_K1@Z @ 0x180043EE8 (-_Change_array@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynthet.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::emplace_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  void *v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD); // r14
  char *v14; // [rsp+80h] [rbp+18h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 728;
    if ( v6 == 0x5A05A05A05A05ALL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 728;
    v8 = v7 >> 1;
    if ( v7 <= 0x5A05A05A05A05ALL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x2D8uLL);
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD))v10;
    v14 = (char *)v10;
    try
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>::construct<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
        v11,
        (__int64)v10 + 728 * v6,
        a2);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::AsimovSyntheticEvent *,Microsoft::Diagnostics::AsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      (**(void (__fastcall ***)(__int64, _QWORD))&v14[728 * v6])((__int64)&v14[728 * v6], 0LL);
      std::_Deallocate(v14, v9, 0x2D8uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Change_array(a1, v12, v6 + 1, v9);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>::construct<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
      v5,
      v5,
      a2);
    a1[1] += 728LL;
  }
  return a1[1] - 728;
}
