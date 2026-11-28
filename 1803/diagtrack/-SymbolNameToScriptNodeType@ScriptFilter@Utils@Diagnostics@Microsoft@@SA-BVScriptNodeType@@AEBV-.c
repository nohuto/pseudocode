/*
 * XREFs of ?SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BVScriptNodeType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180134B34
 * Callers:
 *     ??$?0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Ref_count_obj@VFilterOperator@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18012AB60 (--$-0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Ref_count_obj@VFilterO.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180046E50 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@ScriptNodeType@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1801383CC (-_from_value_loop@ScriptNodeType@@CA-AU-$optional@_K@better_enums@@K_K@Z.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::Utils::ScriptFilter::SymbolNameToScriptNodeType(_DWORD *a1, _QWORD *a2)
{
  const unsigned __int16 *const near *const *v3; // rsi
  unsigned int v5; // edi
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  bool v8; // bl
  char v10; // [rsp+20h] [rbp-60h]
  int v11; // [rsp+24h] [rbp-5Ch]
  __m128i pExceptionObject; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v3 = &Microsoft::Diagnostics::Utils::ScriptFilter::k_symbolNames;
  v5 = 0;
  while ( 1 )
  {
    std::wstring::wstring((char *)v13, *(_WORD **)v3);
    v6 = a2;
    if ( a2[3] >= 8uLL )
      v6 = (_QWORD *)*a2;
    v7 = v13;
    if ( v13[3] >= 8uLL )
      v7 = (_QWORD *)v13[0];
    v8 = (unsigned int)_o__wcsicmp(v7, v6) == 0;
    std::wstring::_Tidy_deallocate((__int64)v13);
    if ( v8 )
      break;
    ++v5;
    ++v3;
    if ( v5 >= 0x15 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        177LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
        (const char *)0x87C51046LL);
      __debugbreak();
    }
  }
  pExceptionObject = *(__m128i *)ScriptNodeType::_from_value_loop(v13, v5, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    v10 = 1;
    v11 = dword_180248550[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v11 = 0;
    v10 = 0;
  }
  if ( !v10 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ScriptNodeType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *a1 = v11;
  return a1;
}
