/*
 * XREFs of ?UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ @ 0x18028F4D4
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290E18 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18028E29C (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

__int64 __fastcall InputDialMenuStateModel::UpdateShowMenuActivityState(InputDialMenuStateModel *this)
{
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x2C8u,
    "UpdateShowMenuActivityState: isActivityActive=%d, _wasFailingToShow=%d",
    this->_menuActivationToShownActivity.m_pActivityData->m_State == Started,
    this->_wasFailingToShow);
  if ( this->_menuActivationToShownActivity.m_pActivityData->m_State == Started )
  {
    if ( this->_wasFailingToShow )
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &this->_menuActivationToShownActivity,
        -2147019873);
    this->_wasFailingToShow = 1;
  }
  else
  {
    this->_wasFailingToShow = 0;
  }
  return 0LL;
}
