/*
 * XREFs of ?SuspendUpdates@CBackstackManager@@UEAAJXZ @ 0x18015CD90
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x18015C690 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 */

__int64 __fastcall CBackstackManager::SuspendUpdates(CBackstackManager *this)
{
  ++*((_DWORD *)this + 15);
  CBackstackManager::EnsureVisibleAppTimestamps((IUnknown **)this);
  return 0LL;
}
