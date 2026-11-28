/*
 * XREFs of ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802862F8
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1802842DC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802846E0 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180284D0C (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessIHMShowEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180284E10 (-_ProcessIHMShowEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180285314 (-_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180285398 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802854EC (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180285644 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180285ABC (-_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180285B34 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180286368 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180282854 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SetMenuVisibility(
        InputDialMenuStateModel *this,
        MenuVisibility visibility)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x70u,
    "SetMenuVisibility: visibility=%d",
    visibility);
  if ( visibility == Shown )
  {
    m_pActivityData = this->_menuActivationToShownActivity.m_pActivityData;
    this->_isMenuPopulated = 0;
    if ( m_pActivityData->m_State == Started )
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &this->_menuActivationToShownActivity,
        -2147467260);
  }
  this->_menuVisibility = visibility;
  return 0LL;
}
