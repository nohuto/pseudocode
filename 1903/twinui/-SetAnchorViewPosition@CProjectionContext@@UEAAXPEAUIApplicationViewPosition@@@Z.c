/*
 * XREFs of ?SetAnchorViewPosition@CProjectionContext@@UEAAXPEAUIApplicationViewPosition@@@Z @ 0x18035B280
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CProjectionContext::SetAnchorViewPosition(CProjectionContext *this, ISplashScreen *pViewPos)
{
  CAutoSRWExclusiveLock lock; // [rsp+30h] [rbp+8h] BYREF

  lock._psrwLock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spAnchorViewPosition,
    pViewPos);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
}
