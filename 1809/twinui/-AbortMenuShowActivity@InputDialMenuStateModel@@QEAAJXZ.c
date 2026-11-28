/*
 * XREFs of ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ @ 0x180019104
 * Callers:
 *     ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z @ 0x1800190AC (-_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x180019130 (-OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180265688 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

__int64 __fastcall InputDialMenuStateModel::AbortMenuShowActivity(InputDialMenuStateModel *this)
{
  if ( **((_DWORD **)this + 86) == 1 )
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (char *)this + 640,
      2147500036LL);
  return 0LL;
}
