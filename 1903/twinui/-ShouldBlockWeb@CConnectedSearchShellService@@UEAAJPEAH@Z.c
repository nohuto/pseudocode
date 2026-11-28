/*
 * XREFs of ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801B29E0
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ABE50 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ @ 0x1801B1AC0 (-RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ @ 0x1801B1B70 (-RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B37C8 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801B2DA0 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::ShouldBlockWeb(
        CConnectedSearchShellService *this,
        int *pfShouldBlockWeb)
{
  int v3; // ebx
  int v5; // esi
  int fWebBlockedByPolicy; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwDeviceOffline; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  *pfShouldBlockWeb = 0;
  v5 = CConnectedSearchShellService::WebBlockedByPolicy(this, &fWebBlockedByPolicy);
  if ( v5 >= 0 && fWebBlockedByPolicy )
  {
    *pfShouldBlockWeb = 1;
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwDeviceOffline, (_RTL_SRWLOCK *)&this->_spJsonSerializer);
    LOBYTE(v3) = LOBYTE(this->_srwAuthInit.SRWLock_.Ptr) != 0;
    *pfShouldBlockWeb = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwDeviceOffline);
  }
  return (unsigned int)v5;
}
