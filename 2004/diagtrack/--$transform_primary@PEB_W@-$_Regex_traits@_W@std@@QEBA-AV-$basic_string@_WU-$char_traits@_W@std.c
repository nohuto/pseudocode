/*
 * XREFs of ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x18015A1C8
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x180210390 (-_Add_equiv@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x180159274 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x18015A2DC (-_Buy_nonzero@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<wchar_t>::transform_primary<wchar_t const *>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4)
{
  char *v7; // rdi
  size_t v8; // rbx
  char *v9; // rax
  char *v10; // rbx
  void *v12[2]; // [rsp+38h] [rbp-21h] BYREF
  __int64 v13; // [rsp+48h] [rbp-11h]
  __int64 v14; // [rsp+50h] [rbp-9h]
  _BYTE v15[32]; // [rsp+58h] [rbp-1h] BYREF

  v14 = a2;
  v7 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != a4 )
  {
    *(_OWORD *)v12 = 0LL;
    v13 = 0LL;
    v8 = a4 - a3;
    v9 = 0LL;
    if ( (a4 - a3) >> 1 )
    {
      std::vector<wchar_t>::_Buy_nonzero(v12, (a4 - a3) >> 1);
      v7 = (char *)v12[0];
      memmove_0(v12[0], a3, v8);
      v9 = &v7[v8];
      v12[1] = &v7[v8];
    }
    v10 = &v7[2 * ((v9 - v7) >> 1)];
    std::ctype<wchar_t>::tolower(a1[1], v7, v10);
    (*(void (__fastcall **)(_QWORD, _BYTE *, char *, char *))(*(_QWORD *)*a1 + 32LL))(*a1, v15, v7, v10);
    std::wstring::operator=(a2, (__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v15);
    std::vector<wchar_t>::_Tidy((__int64)v12);
  }
  return a2;
}
