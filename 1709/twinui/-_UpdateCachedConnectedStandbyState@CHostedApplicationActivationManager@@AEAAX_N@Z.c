/*
 * XREFs of ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18017D238
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18017C080 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 *     ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18017D184 (-_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(
        CHostedApplicationActivationManager *this,
        bool isInConnectedStandby)
{
  wil::srwlock *p_m_connectedStandbyStateLock; // rsi

  p_m_connectedStandbyStateLock = &this->m_connectedStandbyStateLock;
  AcquireSRWLockExclusive(&this->m_connectedStandbyStateLock.m_lock);
  this->m_isInConnectedStandby = isInConnectedStandby;
  if ( p_m_connectedStandbyStateLock )
    ReleaseSRWLockExclusive(&p_m_connectedStandbyStateLock->m_lock);
}
