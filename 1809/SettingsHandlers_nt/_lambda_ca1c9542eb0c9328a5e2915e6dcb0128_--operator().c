/*
 * XREFs of _lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator() @ 0x18025A828
 * Callers:
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___ @ 0x1802597C0 (std--_Transform_CHX_MTF_DS--UDPLexTerm_____ptr64_____ptr64_std--back_insert_iterator_std--vector.c)
 *     ?GetAllEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025ADF0 (-GetAllEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEn.c)
 *     ?GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@@Z @ 0x18025B100 (-GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180097864 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18009ED78 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator()(_QWORD *a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v6; // rsi
  _DWORD *v7; // r14
  void **v8; // rax
  void *v10[4]; // [rsp+40h] [rbp-78h] BYREF
  void *v11[4]; // [rsp+60h] [rbp-58h] BYREF

  v6 = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  *(_QWORD *)(a2 + 56) = 7LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_WORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 88) = 7LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_WORD *)(a2 + 64) = 0;
  v7 = (_DWORD *)(a2 + 96);
  *(_DWORD *)(a2 + 96) = 0;
  *(_DWORD *)(a2 + 100) = -1;
  std::wstring::assign((void *)(a2 + 32), (char *)a3 + a3[1]);
  std::wstring::assign((void *)a2, (char *)a3 + *a3);
  std::wstring::wstring(v10, (unsigned __int16 *)((char *)a3 + a3[2]));
  v8 = (void **)(*(__int64 (__fastcall **)(_QWORD, void **, void **))(*(_QWORD *)*a1 + 152LL))(*a1, v11, v10);
  std::wstring::assign((void **)(a2 + 64), v8);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(v10, 1, 0LL);
  do
  {
    *v7 = *((unsigned __int8 *)a3 + v6 + 6);
    ++v6;
    ++v7;
  }
  while ( v6 < 4 );
  *(_DWORD *)(a2 + 112) = *((_DWORD *)a3 + 3);
  return a2;
}
