/*
 * XREFs of ?SetAnchorViewPosition@CProjectionContext@@UEAAXPEAUIApplicationViewPosition@@@Z @ 0x18038F090
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180025CAC (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 */

void __fastcall CProjectionContext::SetAnchorViewPosition(CProjectionContext *this, IApplicationViewPosition *pViewPos)
{
  CSRWLock *p_lock; // rbx

  p_lock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(&this->_spAnchorViewPosition, pViewPos);
  if ( p_lock )
    ReleaseSRWLockExclusive(&p_lock->m_SRWLock);
}
