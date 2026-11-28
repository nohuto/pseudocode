/*
 * XREFs of ?GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x180034970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::GetInnerWorkArea(CBandWorkArea *this, tagRECT *prcInnerWorkArea)
{
  AcquireSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea.right);
  CopyRect(prcInnerWorkArea, (const RECT *)&this->_dsaBandDeps);
  ReleaseSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea.right);
}
