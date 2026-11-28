/*
 * XREFs of ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801932A0
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18018C100 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ @ 0x180192340 (-RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ @ 0x1801923F0 (-RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18019417C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087150 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180193690 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::ShouldBlockWeb(RTL_SRWLOCK *this, int *a2)
{
  int v3; // edi
  int v5; // ebp
  char Ptr; // al
  int v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0;
  v5 = CConnectedSearchShellService::WebBlockedByPolicy((CConnectedSearchShellService *)this, &v8);
  if ( v5 >= 0 && v8 )
  {
    *a2 = 1;
  }
  else
  {
    AcquireSRWLockShared(this + 63);
    Ptr = (char)this[64].Ptr;
    v9 = this + 63;
    LOBYTE(v3) = Ptr != 0;
    *a2 = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  }
  return (unsigned int)v5;
}
