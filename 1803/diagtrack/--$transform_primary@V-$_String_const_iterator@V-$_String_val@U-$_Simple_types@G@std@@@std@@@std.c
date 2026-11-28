/*
 * XREFs of ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18012F4B8
 * Callers:
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x18012DE70 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x180134F18 (-_Add_equiv@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ @ 0x180109F80 (-_Tidy@-$vector@GV-$allocator@G@std@@@std@@AEAAXXZ.c)
 *     ??$_Range_construct_or_tidy@PEAG@?$vector@GV?$allocator@G@std@@@std@@AEAAXPEAG0Uforward_iterator_tag@1@@Z @ 0x18012E210 (--$_Range_construct_or_tidy@PEAG@-$vector@GV-$allocator@G@std@@@std@@AEAAXPEAG0Uforward_iterator.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1,
        __int64 a2,
        const void *a3,
        __int64 a4)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int128 v9; // [rsp+40h] [rbp-11h] BYREF
  __int64 v10; // [rsp+50h] [rbp-1h]
  __int64 v11; // [rsp+58h] [rbp+7h]
  __int64 v12; // [rsp+60h] [rbp+Fh]
  _BYTE v13[32]; // [rsp+68h] [rbp+17h] BYREF

  v11 = -2LL;
  v12 = a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != (const void *)a4 )
  {
    v9 = 0LL;
    v10 = 0LL;
    std::vector<unsigned short>::_Range_construct_or_tidy<unsigned short *>((__int64)&v9, a3, a4);
    v6 = v9;
    v7 = (__int64)(*((_QWORD *)&v9 + 1) - v9) >> 1;
    std::ctype<unsigned short>::tolower(a1[1], v9, v9 + 2 * v7);
    (*(void (__fastcall **)(_QWORD, _BYTE *, __int64, __int64))(*(_QWORD *)*a1 + 32LL))(*a1, v13, v6, v6 + 2 * v7);
    std::wstring::operator=((_OWORD *)a2, (__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v13);
    std::vector<unsigned short>::_Tidy((__int64)&v9);
  }
  return a2;
}
