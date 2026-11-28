/*
 * XREFs of ?_Makestr@_System_error@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@Verror_code@2@V32@@Z @ 0x1800A68F8
 * Callers:
 *     ?_Validate@?$unique_lock@Vtimed_mutex@std@@@std@@AEBAXXZ @ 0x1800A58A4 (-_Validate@-$unique_lock@Vtimed_mutex@std@@@std@@AEBAXXZ.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18015322C (--0_System_error@std@@IEAA@Verror_code@1@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18001D8A4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_System_error::_Makestr(__int64 a1, unsigned int *a2, __int64 a3)
{
  char **v6; // rdx
  char *v8[4]; // [rsp+28h] [rbp-40h] BYREF

  if ( *(_QWORD *)(a3 + 16) )
    std::string::append((const void **)a3, ": ", 2uLL);
  (*(void (__fastcall **)(_QWORD, char **, _QWORD))(**((_QWORD **)a2 + 1) + 16LL))(*((_QWORD *)a2 + 1), v8, *a2);
  v6 = v8;
  if ( v8[3] >= (char *)0x10 )
    v6 = (char **)v8[0];
  std::string::append((const void **)a3, v6, (unsigned __int64)v8[2]);
  std::string::_Tidy_deallocate(v8);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 15LL;
  *(_BYTE *)a3 = 0;
  std::string::_Tidy_deallocate((char **)a3);
  return a1;
}
