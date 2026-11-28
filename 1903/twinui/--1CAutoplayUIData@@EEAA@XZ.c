/*
 * XREFs of ??1CAutoplayUIData@@EEAA@XZ @ 0x18017A360
 * Callers:
 *     ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x18017A3A0 (--_GCAutoplayUIData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18016FC80 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

void __fastcall CAutoplayUIData::~CAutoplayUIData(CAutoplayUIData *this)
{
  CAutoplayDialog *pAutoPlayDialog; // rcx

  this->__vftable = (CAutoplayUIData_vtbl *)CAutoplayUIData::`vftable';
  pAutoPlayDialog = this->_pAutoPlayDialog;
  if ( pAutoPlayDialog )
  {
    CAutoPlayHandlerChooser::Release(pAutoPlayDialog);
    this->_pAutoPlayDialog = 0LL;
  }
}
