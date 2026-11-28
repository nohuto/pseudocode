/*
 * XREFs of ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x18005A030
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800595D0 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::ResetWorkArea(CBandWorkArea *this, const tagRECT *prcOuterWorkArea)
{
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rcOuterWorkArea);
  if ( !EqualRect(
          prcOuterWorkArea,
          (const RECT *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>) )
  {
    *(_BYTE *)&this->_rwDepsLock.m_SRWLock.0 = 1;
    CopyRect(
      (LPRECT)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,
      prcOuterWorkArea);
    CopyRect((LPRECT)&this->_zbid, prcOuterWorkArea);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rcOuterWorkArea);
  CBandWorkArea::_MakeCalloutsToListeners(
    (CBandWorkArea *)((char *)this - 40),
    prcOuterWorkArea,
    (CGITRegistrationList *)&this->_grlListeners._lock);
}
