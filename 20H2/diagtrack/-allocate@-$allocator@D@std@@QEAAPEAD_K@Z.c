/*
 * XREFs of ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800EEEBC
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@Z @ 0x180059F70 (--$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@-$basic_string@DU-$char_tra.c)
 *     ??$_Reallocate_grow_by@V_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD2@Z @ 0x1800EEC18 (--$_Reallocate_grow_by@V_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD_K@-$basic_string@DU-$c.c)
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x1800EEDAC (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     ??$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@Z @ 0x180170924 (--$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@-$basic_string@DU-$char_t.c)
 *     ??$_Reallocate_grow_by@V_lambda_16d2cb92461ac9818af78a76c749bd7f_@@_K_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_16d2cb92461ac9818af78a76c749bd7f_@@_K2PEBD2@Z @ 0x18018DA08 (--$_Reallocate_grow_by@V_lambda_16d2cb92461ac9818af78a76c749bd7f_@@_K_KPEBD_K@-$basic_string@DU-.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::allocator<char>::allocate(__int64 a1, size_t a2)
{
  _QWORD *result; // rax
  size_t v3; // rcx
  void *v4; // rax
  __int64 v5; // rdx
  void *v6; // rcx

  if ( a2 >= 0x1000 )
  {
    v3 = a2 + 39;
    if ( a2 + 39 < a2 )
      v3 = -1LL;
    v4 = operator new(v3);
    v6 = v4;
    if ( !v4 )
    {
      _o__invalid_parameter_noinfo_noreturn(0LL, v5);
      __debugbreak();
      JUMPOUT(0x1800EEF19LL);
    }
    result = (_QWORD *)(((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(result - 1) = v6;
  }
  else
  {
    result = 0LL;
    if ( a2 )
      return operator new(a2);
  }
  return result;
}
