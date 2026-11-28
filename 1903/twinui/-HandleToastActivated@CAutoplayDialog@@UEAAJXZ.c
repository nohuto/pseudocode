/*
 * XREFs of ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x180173220
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x18016F070 (-HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x180172950 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180173190 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x180174BB0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x180179078 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017A644 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::HandleToastActivated(CAutoplayDialog *this)
{
  int v1; // edi
  wchar_t *pszDeviceIDAlt; // rdx
  AutoplayUITelemetry::AutoPlayToastAction ToastAction; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  this->_fToastActivated = 1;
  this->_fPostponeDefault = 0;
  if ( this->_fDefaultPostponed )
  {
    CAutoplayDialog::OnOK(this, 0);
  }
  else
  {
    pszDeviceIDAlt = this->_pszDeviceIDAlt;
    if ( !pszDeviceIDAlt )
      pszDeviceIDAlt = this->_pszDeviceID;
    v1 = CAutoplayUIManager::SetExclusive((CAutoplayUIManager *)this, pszDeviceIDAlt);
    if ( v1 < 0 )
    {
      CAutoplayDialog::HandleCancel(this, 0, 0);
    }
    else
    {
      this->_fAutoInvoke = 0;
      ToastAction = ToastClicked;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>((wil::details::static_lazy<AutoplayUILogging> *)&ToastAction);
      CAutoPlayHandlerChooser::HandleToastActivated(this);
      CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
    }
  }
  return (unsigned int)v1;
}
