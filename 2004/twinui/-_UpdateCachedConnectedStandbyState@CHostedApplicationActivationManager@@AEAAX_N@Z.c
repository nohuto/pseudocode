/*
 * XREFs of ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x180130EDC
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18012FBF0 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 *     ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x180130E14 (-_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 34;
  AcquireSRWLockExclusive(this + 34);
  LOBYTE(this[35].Ptr) = a2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
