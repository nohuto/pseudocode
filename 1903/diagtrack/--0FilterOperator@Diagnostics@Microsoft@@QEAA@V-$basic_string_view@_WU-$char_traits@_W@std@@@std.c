/*
 * XREFs of ??0FilterOperator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017CF68
 * Callers:
 *     ??$?0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Ref_count_obj@VFilterOperator@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18017719C (--$-0AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Ref_count_obj@VFilt.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x180179E60 (-_from_integral@ScriptNodeType@@SA-AV1@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterOperator::FilterOperator(__int64 a1, __int128 *a2)
{
  unsigned int v4; // edi
  const struct sz_wstring_view near *const *i; // rsi
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v10; // [rsp+78h] [rbp+10h] BYREF

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 29;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterOperator::`vftable';
  v4 = 0;
  for ( i = &Microsoft::Diagnostics::Utils::ScriptFilter::k_symbolNames; ; i += 2 )
  {
    v7 = *a2;
    v8 = *(_OWORD *)i;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v7) )
      break;
    if ( ++v4 >= 0x15 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        180LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
        (const char *)0x87C51046LL);
      __debugbreak();
    }
  }
  ScriptNodeType::_from_integral((__int64)&v10, v4);
  *(_DWORD *)(a1 + 40) = v10;
  return a1;
}
