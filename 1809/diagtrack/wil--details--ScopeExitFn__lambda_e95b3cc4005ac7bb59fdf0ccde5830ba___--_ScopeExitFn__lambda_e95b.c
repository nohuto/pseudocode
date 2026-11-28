/*
 * XREFs of wil::details::ScopeExitFn__lambda_e95b3cc4005ac7bb59fdf0ccde5830ba___::_ScopeExitFn__lambda_e95b3cc4005ac7bb59fdf0ccde5830ba___ @ 0x1801A5D7C
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$5 @ 0x1801AAE4F (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$5.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 */

char __fastcall wil::details::ScopeExitFn__lambda_e95b3cc4005ac7bb59fdf0ccde5830ba___::_ScopeExitFn__lambda_e95b3cc4005ac7bb59fdf0ccde5830ba___(
        char ***a1)
{
  char *v1; // rcx
  char result; // al

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = **a1;
    result = (_BYTE)v1 - 1;
    if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      return Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v1, 0xFFFFFFFF);
  }
  return result;
}
