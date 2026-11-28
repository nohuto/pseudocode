/*
 * XREFs of ?_ClearState@CPlayToCharmSession@@AEAAJXZ @ 0x18039B8D8
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18039B964 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039CD3C (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_ClearState(_RTL_CRITICAL_SECTION *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rdx
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 7, &v6);
  v2 = 0;
  if ( this[6].OwningThread )
  {
    v3 = 0LL;
    do
    {
      v4 = *(_QWORD *)(*(_QWORD *)&this[6].LockCount + 8 * v3);
      if ( v4 && *(_DWORD *)(v4 + 72) != 1 )
      {
        *(_DWORD *)(v4 + 72) = 3;
        CPlayToCharmSession::_UpdateState(this, *(_QWORD *)v4, 0LL, 3LL, 0);
      }
      v3 = ++v2;
    }
    while ( (HANDLE)v2 < this[6].OwningThread );
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  return 0LL;
}
