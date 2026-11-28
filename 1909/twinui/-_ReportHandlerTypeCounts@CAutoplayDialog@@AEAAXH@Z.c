/*
 * XREFs of ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x180177D78
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x180171F20 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180173230 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180176694 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801785D0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z @ 0x180170160 (-_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z.c)
 *     ??$AutoplayHandlerPostDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z @ 0x1801714A0 (--$AutoplayHandlerPostDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@A.c)
 *     ??$AutoplayHandlerPreDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z @ 0x180171578 (--$AutoplayHandlerPreDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AE.c)
 */

void __fastcall CAutoplayDialog::_ReportHandlerTypeCounts(CAutoplayDialog *this, int a2)
{
  __int128 *v4; // rbx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  CAutoPlayHandlerChooser::_CountHandlerTypes(this, &v6, &v5);
  v4 = (__int128 *)((char *)this + 476);
  if ( a2 )
  {
    AutoplayUITelemetry::AutoplayHandlerPostDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
      v4,
      (__int64)&v6,
      (__int64)&v5);
  }
  else
  {
    CoCreateGuid((GUID *)v4);
    AutoplayUITelemetry::AutoplayHandlerPreDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
      v4,
      (__int64)&v6,
      (__int64)&v5);
  }
}
