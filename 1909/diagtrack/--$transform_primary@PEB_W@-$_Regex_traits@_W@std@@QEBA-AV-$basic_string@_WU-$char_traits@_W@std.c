/*
 * XREFs of ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x18017C444
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x180185330 (-_Add_equiv@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x1800B10BC (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     ??$_Range_construct_or_tidy@PEB_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXPEB_W0Uforward_iterator_tag@1@@Z @ 0x18017B1AC (--$_Range_construct_or_tidy@PEB_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXPEB_W0Uforward_iter.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<wchar_t>::transform_primary<wchar_t const *>(
        _QWORD *a1,
        __int64 a2,
        void *a3,
        __int64 a4)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int128 v9; // [rsp+38h] [rbp-21h] BYREF
  __int64 v10; // [rsp+48h] [rbp-11h]
  __int64 v11; // [rsp+50h] [rbp-9h]
  __int64 v12; // [rsp+58h] [rbp-1h]
  _BYTE v13[32]; // [rsp+60h] [rbp+7h] BYREF

  v11 = -2LL;
  v12 = a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != (void *)a4 )
  {
    v9 = 0LL;
    v10 = 0LL;
    std::vector<wchar_t>::_Range_construct_or_tidy<wchar_t const *>((__int64)&v9, a3, a4);
    v6 = v9;
    v7 = (__int64)(*((_QWORD *)&v9 + 1) - v9) >> 1;
    std::ctype<wchar_t>::tolower(a1[1], v9, v9 + 2 * v7);
    (*(void (__fastcall **)(_QWORD, _BYTE *, __int64, __int64))(*(_QWORD *)*a1 + 32LL))(*a1, v13, v6, v6 + 2 * v7);
    std::wstring::operator=((_OWORD *)a2, (__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v13);
    std::vector<wchar_t>::_Tidy((__int64)&v9);
  }
  return a2;
}
