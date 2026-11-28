/*
 * XREFs of ?SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801942D4
 * Callers:
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z @ 0x180188DF0 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801955BC (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180194DF8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::SetTemporaryFilePath(__int64 a1, __m128i *a2)
{
  __int64 result; // rax
  WCHAR *v4; // rbx
  unsigned __int64 v5; // r8
  const void *v6; // rdx
  char *v7; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BSTR bstrString; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2->m128i_i64[1] )
    return 2147942487LL;
  v4 = (WCHAR *)(a1 + 40);
  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v6 = (const void *)a2->m128i_i64[0];
  v7 = (char *)(a1 + 40);
  try
  {
    std::wstring::assign(v7, v6, v5);
    if ( *(_QWORD *)(a1 + 80) )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v4, 1);
      if ( *((_QWORD *)v4 + 3) >= 8uLL )
        v4 = *(WCHAR **)v4;
      wil::make_bstr(&bstrString, v4);
      (*(void (__fastcall **)(_QWORD, BSTR))(**(_QWORD **)(a1 + 80) + 152LL))(*(_QWORD *)(a1 + 80), bstrString);
      if ( bstrString )
        SysFreeString(bstrString);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x92,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v8);
  }
  return result;
}
