/*
 * XREFs of ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x18006F780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::ResetWorkArea(CBandWorkArea *this, const tagRECT *prcOuterWorkArea)
{
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rcOuterWorkArea.right);
  if ( !EqualRect(prcOuterWorkArea, (const RECT *)&this->gap28) )
  {
    LOBYTE(this->_rcOuterWorkArea.left) = 1;
    CopyRect((LPRECT)&this->gap28, prcOuterWorkArea);
    CopyRect((LPRECT)&this->_dsaBandDeps, prcOuterWorkArea);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rcOuterWorkArea.right);
  CBandWorkArea::_MakeCalloutsToListeners(
    (CBandWorkArea *)((char *)this - 32),
    prcOuterWorkArea,
    (CGITRegistrationList *)&this->_grlListeners._rgspCallbacks);
}
