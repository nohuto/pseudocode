/*
 * XREFs of ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x18026AE20
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1800479F0 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_ProcessIHMShowEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1800B158C (-_ProcessIHMShowEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180269090 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802694A0 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180269AC4 (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18026A03C (-_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18026A0C4 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x18026A218 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18026A370 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18026A7E8 (-_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18026A860 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x18026AE94 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180047B40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180267B3C (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SetMenuVisibility(__int64 a1, int a2)
{
  _DWORD *v4; // rax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x70u,
    "SetMenuVisibility: visibility=%d",
    a2);
  if ( !a2 )
  {
    v4 = *(_DWORD **)(a1 + 664);
    *(_BYTE *)(a1 + 336) = 0;
    if ( *v4 == 1 )
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        a1 + 616,
        -2147467260);
  }
  *(_DWORD *)a1 = a2;
  return 0LL;
}
