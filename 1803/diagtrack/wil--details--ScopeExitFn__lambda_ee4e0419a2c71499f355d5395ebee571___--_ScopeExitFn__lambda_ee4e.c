/*
 * XREFs of wil::details::ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___::_ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___ @ 0x180163664
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$5 @ 0x180164F9A (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$5.c)
 * Callees:
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801795B4 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

bool __fastcall wil::details::ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___::_ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___(
        _BYTE *a1)
{
  bool result; // al

  if ( a1[8] )
  {
    a1[8] = 0;
    return Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)a1 + 296LL));
  }
  return result;
}
