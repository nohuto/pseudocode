/*
 * XREFs of wil::details::ScopeExitFn__lambda_28da84d3e22c5e0ebfb103c961a89cab___::_ScopeExitFn__lambda_28da84d3e22c5e0ebfb103c961a89cab___ @ 0x180154168
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$2 @ 0x180158E55 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$2.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_28da84d3e22c5e0ebfb103c961a89cab___::_ScopeExitFn__lambda_28da84d3e22c5e0ebfb103c961a89cab___(
        _BYTE *a1,
        void *a2)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 608LL), a2);
  }
}
