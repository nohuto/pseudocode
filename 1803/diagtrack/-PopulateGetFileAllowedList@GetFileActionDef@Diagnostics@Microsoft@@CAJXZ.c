/*
 * XREFs of ?PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CAJXZ @ 0x1801D010C
 * Callers:
 *     ?Parse@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801CF920 (-Parse@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180040C14 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadFromResource@String@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801829B0 (-LoadFromResource@String@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_traits@G@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::GetFileActionDef::PopulateGetFileAllowedList(void)
{
  UINT i; // ebx
  const char *v1; // r9
  __int64 result; // rax
  char v3[16]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v3 = 0;
    for ( i = 4000; i <= 0x1032; ++i )
    {
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::LoadFromResource(i, v3) )
        std::vector<std::wstring>::emplace_back<std::wstring const &>(
          &Microsoft::Diagnostics::GetFileActionDef::m_allowedList,
          (__int64)v3);
    }
    std::wstring::_Tidy_deallocate((__int64)v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x193,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                           v1);
  }
  return result;
}
