/*
 * XREFs of ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18038F22C
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18000B660 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000B800 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 */

char __fastcall CProjectingAppList::ShouldRevertScreenMode(CProjectingAppList *this, IAppLayoutItem *pApp)
{
  CSRWLock *p_lock; // rbx
  bool IsProjectedView; // bp
  char v5; // di

  p_lock = &this->_lock;
  IsProjectedView = CProjectingAppList::IsProjectedView(this, pApp);
  AcquireSRWLockShared(&p_lock->m_SRWLock);
  if ( !this->_fRevertScreenMode || (v5 = 1, this->_rgspProjectingApps._celem != 1) || !IsProjectedView )
    v5 = 0;
  if ( this != (CProjectingAppList *)-32LL )
    ReleaseSRWLockShared(&this->_lock.m_SRWLock);
  return v5;
}
