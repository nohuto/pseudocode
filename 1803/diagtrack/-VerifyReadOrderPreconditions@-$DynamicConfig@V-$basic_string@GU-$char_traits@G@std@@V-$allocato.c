/*
 * XREFs of ?VerifyReadOrderPreconditions@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800A7908
 * Callers:
 *     ??0?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x1800A5698 (--0-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::VerifyReadOrderPreconditions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _WORD *result; // rax
  _WORD *v5; // r8
  char v6; // dl
  char v7; // cl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal && !*(_WORD *)(a1 + 88) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      91LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
    __debugbreak();
  }
  result = (_WORD *)(a1 + 88);
  if ( *(_WORD *)(a1 + 88) == 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      95LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
    __debugbreak();
  }
  v5 = (_WORD *)(a1 + 94);
  v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 || v6 )
    {
      a4 = (const char *)retaddr;
      if ( *result != 3 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          107LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          (const char *)retaddr);
        __debugbreak();
      }
    }
    if ( !*result )
      v7 = 1;
    if ( *result == 3 )
      v6 = 1;
    ++result;
  }
  while ( result != v5 );
  if ( !v7 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      122LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
    __debugbreak();
  }
  return result;
}
