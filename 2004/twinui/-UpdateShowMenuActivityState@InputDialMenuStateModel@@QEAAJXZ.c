/*
 * XREFs of ?UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ @ 0x180268020
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180269810 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180266FDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 */

__int64 __fastcall InputDialMenuStateModel::UpdateShowMenuActivityState(InputDialMenuStateModel *this)
{
  char v2; // di

  v2 = 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x2D7u,
    "UpdateShowMenuActivityState: isActivityActive=%d, _wasFailingToShow=%d",
    **((_DWORD **)this + 82) == 1,
    *((unsigned __int8 *)this + 920));
  if ( **((_DWORD **)this + 82) == 1 )
  {
    if ( *((_BYTE *)this + 920) )
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)this + 608,
        -2147019873);
  }
  else
  {
    v2 = 0;
  }
  *((_BYTE *)this + 920) = v2;
  return 0LL;
}
