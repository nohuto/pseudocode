/*
 * XREFs of ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ @ 0x1801F11FC
 * Callers:
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x1801E9640 (-OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z.c)
 *     ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z @ 0x1801F5C94 (-_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801F3918 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

__int64 __fastcall InputDialMenuStateModel::AbortMenuShowActivity(InputDialMenuStateModel *this)
{
  if ( **((_DWORD **)this + 82) == 1 )
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (char *)this + 608,
      2147500036LL);
  return 0LL;
}
