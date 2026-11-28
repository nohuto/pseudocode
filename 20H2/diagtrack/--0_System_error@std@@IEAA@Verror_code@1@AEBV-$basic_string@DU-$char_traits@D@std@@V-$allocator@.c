/*
 * XREFs of ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18014B06C
 * Callers:
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18014AFE0 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Makestr@_System_error@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@Verror_code@2@V32@@Z @ 0x18005767C (-_Makestr@_System_error@std@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@Verr.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18005D368 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180060600 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

std::exception *__fastcall std::_System_error::_System_error(std::exception *this, __int128 *a2, __int64 a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rax
  __int128 v7; // xmm0
  std::exception *result; // rax
  __int128 v9; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  char *v11[4]; // [rsp+50h] [rbp-38h] BYREF

  *(_QWORD *)&v9 = this;
  v5 = (_QWORD *)std::string::string((__int64)v10, a3);
  v9 = *a2;
  v6 = std::_System_error::_Makestr((__int64)v11, (unsigned int *)&v9, v5);
  if ( *(_QWORD *)(v6 + 24) >= 0x10uLL )
    v6 = *(_QWORD *)v6;
  std::exception::exception(this, (const char *)v6);
  *(_QWORD *)this = &std::logic_error::`vftable';
  std::string::_Tidy_deallocate(v11);
  v7 = *a2;
  *(_QWORD *)this = &std::_System_error::`vftable';
  result = this;
  *(_OWORD *)((char *)this + 24) = v7;
  return result;
}
