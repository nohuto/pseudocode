/*
 * XREFs of ?VerifyReadOrderPreconditions@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800C6B98
 * Callers:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C43A0 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::VerifyReadOrderPreconditions(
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

  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::m_forceOneSettingsConfigsToLocal
    && !*(_WORD *)(a1 + 88) )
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
