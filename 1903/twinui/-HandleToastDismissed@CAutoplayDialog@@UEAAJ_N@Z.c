/*
 * XREFs of ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x1801732C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x180172950 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180173190 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x180174BB0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::HandleToastDismissed(CAutoplayDialog *this, bool fUserDismissed)
{
  bool v3; // zf
  AutoplayUITelemetry::AutoPlayToastAction ToastAction; // [rsp+38h] [rbp+10h] BYREF

  this->_fPostponeDefault = 0;
  v3 = this->_fAutoInvoke == 0;
  this->_fToastDismissed = fUserDismissed;
  if ( v3 || this->_fDefaultPostponed )
    CAutoplayDialog::HandleCancel(this, 0, 1);
  else
    CAutoplayDialog::OnOK(this, 0);
  ToastAction = ToastClosed;
  AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>((wil::details::static_lazy<AutoplayUILogging> *)&ToastAction);
  return CAutoPlayHandlerChooser::HandleToastDismissed(this, fUserDismissed);
}
