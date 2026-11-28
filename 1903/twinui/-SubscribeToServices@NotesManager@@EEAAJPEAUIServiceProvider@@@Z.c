/*
 * XREFs of ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180049570
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18006221C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 */

HRESULT __fastcall NotesManager::SubscribeToServices(NotesManager *this, IServiceProvider *pServiceProvider)
{
  CSRWLock *p_m_viewInfosLock; // rbx

  p_m_viewInfosLock = &this->m_viewInfosLock;
  AcquireSRWLockExclusive(&this->m_viewInfosLock.m_SRWLock);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IServiceProvider> *)&this->m_onTopWndCreated,
    pServiceProvider);
  if ( p_m_viewInfosLock )
    ReleaseSRWLockExclusive(&p_m_viewInfosLock->m_SRWLock);
  return NotesManager::_SubscribeToServicesInner((NotesManager *)((char *)this - 72), pServiceProvider);
}
