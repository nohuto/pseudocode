/*
 * XREFs of ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800515D8
 * Callers:
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1800516FC (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x18000C16E (_o___std_exception_copy_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Makestr@_System_error@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@Verror_code@2@V32@@Z @ 0x180054C88 (-_Makestr@_System_error@std@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@Verr.c)
 */

__int64 __fastcall std::_System_error::_System_error(__int64 a1, __int128 *a2, __int64 a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v9[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp-38h] BYREF

  v5 = std::string::string(v9, a3);
  v8 = *a2;
  v6 = (_QWORD *)std::_System_error::_Makestr(v10, &v8, v5);
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v8 = v6;
  BYTE8(v8) = 1;
  *(_QWORD *)a1 = &std::exception::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  o___std_exception_copy_0((__int64)&v8);
  *(_QWORD *)a1 = &std::logic_error::`vftable';
  std::string::_Tidy_deallocate((__int64)v10);
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  result = a1;
  *(_OWORD *)(a1 + 24) = *a2;
  return result;
}
