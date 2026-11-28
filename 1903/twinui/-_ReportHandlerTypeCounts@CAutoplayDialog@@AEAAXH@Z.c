/*
 * XREFs of ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x180179078
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x180173220 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180177994 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801798D0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z @ 0x180171460 (-_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z.c)
 *     ??$AutoplayHandlerPostDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z @ 0x1801727A0 (--$AutoplayHandlerPostDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@A.c)
 *     ??$AutoplayHandlerPreDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z @ 0x180172878 (--$AutoplayHandlerPreDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AE.c)
 */

void __fastcall CAutoplayDialog::_ReportHandlerTypeCounts(CAutoplayDialog *this, int isDialogShowing)
{
  _GUID *p_autoPlayCountActivityId; // rbx
  unsigned int numDesktopAppXHandlers; // [rsp+38h] [rbp+10h] BYREF
  unsigned int numImmersiveHandlers; // [rsp+40h] [rbp+18h] BYREF

  CAutoPlayHandlerChooser::_CountHandlerTypes(this, &numImmersiveHandlers, &numDesktopAppXHandlers);
  p_autoPlayCountActivityId = &this->_autoPlayCountActivityId;
  if ( isDialogShowing )
  {
    AutoplayUITelemetry::AutoplayHandlerPostDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
      (wil::details::static_lazy<AutoplayUILogging> *)p_autoPlayCountActivityId,
      &numImmersiveHandlers,
      &numDesktopAppXHandlers);
  }
  else
  {
    CoCreateGuid(p_autoPlayCountActivityId);
    AutoplayUITelemetry::AutoplayHandlerPreDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
      (wil::details::static_lazy<AutoplayUILogging> *)p_autoPlayCountActivityId,
      &numImmersiveHandlers,
      &numDesktopAppXHandlers);
  }
}
