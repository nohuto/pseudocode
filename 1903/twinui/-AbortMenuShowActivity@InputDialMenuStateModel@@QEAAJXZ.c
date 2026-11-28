/*
 * XREFs of ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ @ 0x18000A42C
 * Callers:
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x18000A380 (-OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z.c)
 *     ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z @ 0x18000A3D4 (-_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180282854 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 */

__int64 __fastcall InputDialMenuStateModel::AbortMenuShowActivity(InputDialMenuStateModel *this)
{
  if ( this->_menuActivationToShownActivity.m_pActivityData->m_State == Started )
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &this->_menuActivationToShownActivity,
      -2147467260);
  return 0LL;
}
