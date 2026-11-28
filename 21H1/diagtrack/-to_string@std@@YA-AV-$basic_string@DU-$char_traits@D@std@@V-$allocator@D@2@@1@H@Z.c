/*
 * XREFs of ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x1801860A8
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800E8C94 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ??R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1800F6514 (--R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 * Callees:
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x1800F59B4 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x18010ACA4 (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::to_string(_QWORD *a1, signed int a2)
{
  _BYTE *v3; // rax
  _BYTE v5[3]; // [rsp+3Dh] [rbp-1Bh] BYREF

  if ( a2 >= 0 )
  {
    v3 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>((__int64)v5, a2);
  }
  else
  {
    v3 = (_BYTE *)(std::_UIntegral_to_buff<char,unsigned int>((__int64)v5, -a2) - 1);
    *v3 = 45;
  }
  std::string::string(a1, v3, v5);
  return a1;
}
