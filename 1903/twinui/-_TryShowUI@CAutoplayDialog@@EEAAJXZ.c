/*
 * XREFs of ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801798D0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x180174C10 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x180176DBC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180177618 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x180179670 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x180170118 (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180173190 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801783F4 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x180179078 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x18017A790 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_TryShowUI(CAutoplayDialog *this)
{
  wchar_t *pszDeviceIDAlt; // rdx
  bool v3; // r9
  __int64 v4; // rdx
  int v5; // edi
  __int64 v6; // rdx
  const _GUID *v7; // r8
  unsigned int v8; // ecx
  bool fCanShow; // [rsp+40h] [rbp+8h] BYREF

  pszDeviceIDAlt = this->_pszDeviceIDAlt;
  fCanShow = 0;
  if ( pszDeviceIDAlt )
  {
    v3 = 1;
  }
  else
  {
    pszDeviceIDAlt = this->_pszDeviceID;
    v3 = 0;
  }
  v5 = CAutoplayUIManager::TryAddUIData((CAutoplayUIManager *)this, pszDeviceIDAlt, this, v3, &fCanShow);
  if ( v5 >= 0 && fCanShow )
  {
    this->_fSaveDefault = (this->_fOptions & 8) == 0;
    CAutoPlayHandlerChooser::ShowChooser(this, v4);
    CAutoplayDialog::_ReportArrivalToResponseTime(this, v6, v7);
    v8 = this->_fOptions & 2;
    this->_fPostponeDefault = v8 == 0;
    if ( v8 )
      CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
  }
  else if ( v5 != -2147024713 )
  {
    CAutoplayDialog::HandleCancel(this, 0, 0);
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
