/*
 * XREFs of ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801F7340
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F0C20 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F6400 (-RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F64B0 (-RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801F76E0 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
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
    LOBYTE(v3) = this->_srwAuthInit.SRWLock_.0 != 0;
    *pfShouldBlockWeb = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwDeviceOffline);
  }
  return (unsigned int)v5;
}
