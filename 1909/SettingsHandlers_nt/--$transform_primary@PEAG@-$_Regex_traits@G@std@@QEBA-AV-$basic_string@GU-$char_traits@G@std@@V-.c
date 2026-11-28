/*
 * XREFs of ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x18012C608
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x18012E894 (-_Add_equiv@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014988 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B85B8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??$_Construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXPEBG0@Z @ 0x18012B01C (--$_Construct@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXPEBG0@Z.c)
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x1801309FC (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180130A58 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 v11; // [rsp+38h] [rbp-21h] BYREF
  __int64 v12; // [rsp+48h] [rbp-11h]
  __int64 v13; // [rsp+50h] [rbp-9h]
  __int64 v14; // [rsp+58h] [rbp-1h]
  void *v15[4]; // [rsp+60h] [rbp+7h] BYREF

  v13 = -2LL;
  v14 = a2;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  if ( a3 != a4 )
  {
    v11 = 0LL;
    v12 = 0LL;
    std::vector<unsigned short>::_Construct<unsigned short const *>((__int64)&v11);
    v6 = v11;
    v7 = (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 1;
    v8 = std::_Regex_traits<unsigned short>::_Getctype(a1);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, v6, v6 + 2 * v7);
    v9 = std::_Regex_traits<unsigned short>::_Getcoll(a1);
    (*(void (__fastcall **)(__int64, void **, __int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v15, v6, v6 + 2 * v7);
    std::wstring::assign((void **)a2, v15);
    std::wstring::_Tidy(v15, 1, 0LL);
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)&v11);
  }
  return a2;
}
