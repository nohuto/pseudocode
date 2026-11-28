/*
 * XREFs of wil::details::ScopeExitFn__lambda_23fd9d77d353961ee830d0a5fc1c8890___::_ScopeExitFn__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x18042329C
 * Callers:
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$0 @ 0x1804239BB (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_23fd9d77d353961ee830d0a5fc1c8890___::_ScopeExitFn__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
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
