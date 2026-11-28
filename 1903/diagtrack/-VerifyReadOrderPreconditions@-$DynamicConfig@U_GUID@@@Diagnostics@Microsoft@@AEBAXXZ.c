/*
 * XREFs of ?VerifyReadOrderPreconditions@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800B35DC
 * Callers:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x1800B0208 (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::VerifyReadOrderPreconditions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _WORD *result; // rax
  _WORD *v5; // r8
  char v6; // dl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !Microsoft::Diagnostics::DynamicConfig<_GUID>::m_forceOneSettingsConfigsToLocal && !*(_WORD *)(a1 + 88) )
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
  LOBYTE(a1) = 0;
  do
  {
    if ( ((_BYTE)a1 || v6) && *result != 3 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        107LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        (const char *)retaddr);
      __debugbreak();
    }
    a1 = (unsigned __int8)a1;
    if ( !*result )
      a1 = 1LL;
    if ( *result == 3 )
      v6 = 1;
    ++result;
  }
  while ( result != v5 );
  if ( !(_BYTE)a1 )
  {
    _o_terminate(a1);
    __debugbreak();
  }
  return result;
}
