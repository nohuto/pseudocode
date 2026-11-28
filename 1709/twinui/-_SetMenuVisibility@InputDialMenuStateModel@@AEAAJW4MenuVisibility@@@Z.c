/*
 * XREFs of ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802919C0
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FAB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FEBC (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18029050C (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessIHMShowEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802905FC (-_ProcessIHMShowEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290AF4 (-_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290B6C (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180290CC8 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290E18 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18029126C (-_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802912E0 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180291A2C (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18028E29C (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SetMenuVisibility(
        InputDialMenuStateModel *this,
        MenuVisibility visibility)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x6Fu,
    "SetMenuVisibility: visibility=%d",
    visibility);
  if ( visibility == Shown )
  {
    m_pActivityData = this->_menuActivationToShownActivity.m_pActivityData;
    this->_isMenuPopulated = 0;
    if ( m_pActivityData->m_State == Started )
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &this->_menuActivationToShownActivity,
        -2147467260);
  }
  this->_menuVisibility = visibility;
  return 0LL;
}
