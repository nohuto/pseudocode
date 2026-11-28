/*
 * XREFs of wil::details::ScopeExitFn__lambda_f0b24320544e2975cb81411c8a3202ee___::_ScopeExitFn__lambda_f0b24320544e2975cb81411c8a3202ee___ @ 0x180442C5C
 * Callers:
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$0 @ 0x18044338A (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f0b24320544e2975cb81411c8a3202ee___::_ScopeExitFn__lambda_f0b24320544e2975cb81411c8a3202ee___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseState(**(_QWORD **)a1);
  }
  return result;
}
