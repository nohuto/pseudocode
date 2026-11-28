/*
 * XREFs of ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800DC98C
 * Callers:
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800DB998 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800DAE2C (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x1800DAEBC (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800DD8A8 (--$_Construct@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@G.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 v11; // [rsp+40h] [rbp-21h] BYREF
  __int64 v12; // [rsp+50h] [rbp-11h]
  __int64 v13; // [rsp+58h] [rbp-9h]
  __int64 v14; // [rsp+60h] [rbp-1h]
  void *v15[4]; // [rsp+68h] [rbp+7h] BYREF

  v13 = -2LL;
  v14 = a2;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  if ( a3 != a4 )
  {
    v11 = 0LL;
    v12 = 0LL;
    std::vector<unsigned short>::_Construct<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
      &v11,
      a3,
      a4);
    v6 = (void *)v11;
    v7 = (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 1;
    v8 = std::_Regex_traits<unsigned short>::_Getctype((__int64)a1);
    (*(void (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v8 + 56LL))(v8, v6, (__int64)v6 + 2 * v7);
    v9 = std::_Regex_traits<unsigned short>::_Getcoll(a1);
    (*(void (__fastcall **)(__int64, void **, void *, __int64))(*(_QWORD *)v9 + 32LL))(
      v9,
      v15,
      v6,
      (__int64)v6 + 2 * v7);
    if ( (void **)a2 != v15 )
    {
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        operator delete(*(void **)a2);
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_WORD *)a2 = 0;
      std::wstring::_Assign_rv((_QWORD *)a2, v15);
    }
    if ( v15[3] >= (void *)8 )
      operator delete(v15[0]);
    if ( v6 )
      operator delete(v6);
  }
  return a2;
}
