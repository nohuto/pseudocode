/*
 * XREFs of ?SetAppRectOld@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z @ 0x1804AAE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutOperationItem::SetAppRectOld(
        CAppLayoutOperationItem *this,
        APP_LAYOUT_RECT_TYPE rectType,
        const tagRECT *prcAppOld)
{
  Geometry::CRect *p_rcWindowOld; // rcx

  if ( rectType )
  {
    if ( rectType != ALRT_WINDOW )
      return;
    p_rcWindowOld = &this->_rcWindowOld;
  }
  else
  {
    p_rcWindowOld = &this->_rcLayoutOld;
  }
  CopyRect(p_rcWindowOld, prcAppOld);
}
