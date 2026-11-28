/*
 * XREFs of ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037C164
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x180378A30 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x180378BB0 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x180379AF0 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x180379CF0 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x18037A040 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18037B450 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_GetConnection(RTL_SRWLOCK *this, struct IPlayToDeviceConnectionPriv **a2)
{
  AgileGitPtr *v4; // rcx
  unsigned int v5; // ebx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v7, this + 29);
  v4 = (AgileGitPtr *)&this[12];
  v5 = this[12].Ptr == 0LL ? 0x80004005 : 0;
  if ( *(_QWORD *)v4 )
    v5 = AgileGitPtr::CopyLocal(v4, &GUID_55446690_c275_46dc_94ae_6b783c04c425, (void **)a2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  return v5;
}
