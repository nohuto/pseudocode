/*
 * XREFs of ?GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x180034D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::GetOuterWorkArea(CBandWorkArea *this, tagRECT *prcOuterWorkArea)
{
  AcquireSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea.right);
  CopyRect(prcOuterWorkArea, (const RECT *)&this->gap28);
  ReleaseSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea.right);
}
