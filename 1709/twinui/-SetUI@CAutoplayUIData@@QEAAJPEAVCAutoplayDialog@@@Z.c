/*
 * XREFs of ?SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z @ 0x1801C5118
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801C5164 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801BB4C0 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayUIData::SetUI(CAutoplayUIData *this, CAutoplayDialog *pUI)
{
  CAutoplayDialog *pAutoPlayDialog; // rcx

  if ( pUI )
    _InterlockedIncrement((volatile signed __int32 *)&pUI->_cRef);
  pAutoPlayDialog = this->_pAutoPlayDialog;
  if ( pAutoPlayDialog )
  {
    CAutoPlayHandlerChooser::Release(pAutoPlayDialog);
    this->_pAutoPlayDialog = 0LL;
  }
  this->_pAutoPlayDialog = pUI;
  return 0LL;
}
