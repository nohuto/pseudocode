/*
 * XREFs of ?_Validate@?$unique_lock@Vtimed_mutex@std@@@std@@AEBAXXZ @ 0x1800BCF80
 * Callers:
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800BCD68 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002D150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x1800BE6DC (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800BE748 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Makestr@_System_error@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@Verror_code@2@V32@@Z @ 0x1800BE850 (-_Makestr@_System_error@std@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@Verr.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x180159738 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x180164816 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall std::unique_lock<std::timed_mutex>::_Validate(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int128 v2; // xmm6
  __int64 v3; // rax
  _QWORD *v4; // rax
  __int128 v5; // [rsp+28h] [rbp-69h] BYREF
  void **pExceptionObject; // [rsp+38h] [rbp-59h] BYREF
  _OWORD v7[2]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v8[16]; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v9[32]; // [rsp+70h] [rbp-21h] BYREF
  char *v10[4]; // [rsp+90h] [rbp-1h] BYREF
  char *v11[4]; // [rsp+B0h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  result = &retaddr;
  if ( !*(_QWORD *)a1 )
  {
    v2 = *(_OWORD *)std::make_error_code(v8, 1LL);
    std::string::string(v10, word_1802F088C);
    v3 = std::string::string((__int64)v9, (__int64)v10);
    v5 = v2;
    v4 = (_QWORD *)std::_System_error::_Makestr(v11, &v5, v3);
    if ( v4[3] >= 0x10uLL )
      v4 = (_QWORD *)*v4;
    pExceptionObject = &std::exception::`vftable';
    v7[0] = 0LL;
    *(_QWORD *)&v5 = v4;
    BYTE8(v5) = 1;
    o___std_exception_copy_0(&v5, v7);
    pExceptionObject = &std::logic_error::`vftable';
    std::string::_Tidy_deallocate(v11);
    pExceptionObject = &std::_System_error::`vftable';
    v7[1] = v2;
    std::string::_Tidy_deallocate(v10);
    pExceptionObject = &std::_System_error::`vftable';
    throw (std::system_error *)&pExceptionObject;
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    v5 = *(_OWORD *)std::make_error_code(v8, 36LL);
    std::system_error::system_error(&pExceptionObject, &v5);
    throw (std::system_error *)&pExceptionObject;
  }
  return result;
}
