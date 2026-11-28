/*
 * XREFs of ?UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ @ 0x180266934
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180268238 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180265688 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

__int64 __fastcall InputDialMenuStateModel::UpdateShowMenuActivityState(InputDialMenuStateModel *this)
{
  char v2; // di

  v2 = 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x2D4u,
    "UpdateShowMenuActivityState: isActivityActive=%d, _wasFailingToShow=%d",
    **((_DWORD **)this + 86) == 1,
    *((unsigned __int8 *)this + 952));
  if ( **((_DWORD **)this + 86) == 1 )
  {
    if ( *((_BYTE *)this + 952) )
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)this + 640,
        -2147019873);
  }
  else
  {
    v2 = 0;
  }
  *((_BYTE *)this + 952) = v2;
  return 0LL;
}
