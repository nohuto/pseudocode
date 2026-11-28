/*
 * XREFs of ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18024A844
 * Callers:
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18024A718 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x180264CA4 (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180268940 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180269810 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18024BB74 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 */

void __fastcall InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity(
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
