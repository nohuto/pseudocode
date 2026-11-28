/*
 * XREFs of wil::details::ScopeExitFn__lambda_7536cc38558ab669cdd998f5b1c962ec___::_ScopeExitFn__lambda_7536cc38558ab669cdd998f5b1c962ec___ @ 0x18008EF68
 * Callers:
 *     _CCoreKeyboardHandler::InitializationThreadProc_::_1_::dtor$0 @ 0x180090B9D (_CCoreKeyboardHandler--InitializationThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800D50EC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_7536cc38558ab669cdd998f5b1c962ec___::_ScopeExitFn__lambda_7536cc38558ab669cdd998f5b1c962ec___(
        __int64 *a1,
        void *a2)
{
  __int64 v2; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v2 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    wil::details::SetEvent(*(wil::details **)(*(_QWORD *)v2 + 24LL), a2);
  }
}
