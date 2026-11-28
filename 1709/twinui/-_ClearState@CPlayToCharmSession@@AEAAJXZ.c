/*
 * XREFs of ?_ClearState@CPlayToCharmSession@@AEAAJXZ @ 0x1803CA09C
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1803CA124 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1803CB408 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_ClearState(CPlayToCharmSession *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  CPlayToCharmSessionState *v4; // rdx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csLock; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csList, &csLock);
  v2 = 0;
  if ( this->_deviceList._celem )
  {
    v3 = 0LL;
    do
    {
      v4 = this->_deviceList._parray[v3];
      if ( v4 && v4->connectionState != PTCCS_Connected )
      {
        v4->connectionState = PTCCS_Disconnected;
        CPlayToCharmSession::_UpdateState(this, v4->spszDeviceId._pszStringData, 0LL, PTCCS_Disconnected, 0);
      }
      v3 = ++v2;
    }
    while ( v2 < this->_deviceList._celem );
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csLock);
  return 0LL;
}
