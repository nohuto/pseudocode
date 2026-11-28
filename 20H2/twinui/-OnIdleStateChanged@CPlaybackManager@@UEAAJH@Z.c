/*
 * XREFs of ?OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z @ 0x180018260
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18003F5EC (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008DF6C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CPlaybackManager::OnIdleStateChanged(CPlaybackManager *this, int a2)
{
  unsigned int Pointer; // ebx
  CLIENT_CALL_RETURN v5; // rax
  char v7; // [rsp+40h] [rbp+8h] BYREF
  CLIENT_CALL_RETURN v8; // [rsp+50h] [rbp+18h]

  Pointer = 1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 88, &v7);
  if ( a2 && *((_BYTE *)this + 136) )
  {
    v5.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 9u, 0LL, *((_QWORD *)this + 9)).Pointer;
    Pointer = (unsigned int)v5.Pointer;
    v8.Pointer = v5.Pointer;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v7);
  return Pointer;
}
