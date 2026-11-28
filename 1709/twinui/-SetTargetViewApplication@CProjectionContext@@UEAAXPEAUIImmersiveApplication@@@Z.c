/*
 * XREFs of ?SetTargetViewApplication@CProjectionContext@@UEAAXPEAUIImmersiveApplication@@@Z @ 0x18038F1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180014C58 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 */

void __fastcall CProjectionContext::SetTargetViewApplication(CProjectionContext *this, IImmersiveApplication *pApp)
{
  CSRWLock *p_lock; // rbx

  p_lock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&this->_spTargetViewApp, pApp);
  if ( p_lock )
    ReleaseSRWLockExclusive(&p_lock->m_SRWLock);
}
