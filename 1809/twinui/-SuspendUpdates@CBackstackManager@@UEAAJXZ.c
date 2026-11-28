/*
 * XREFs of ?SuspendUpdates@CBackstackManager@@UEAAJXZ @ 0x18015F730
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x18015F340 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 */

__int64 __fastcall CBackstackManager::SuspendUpdates(CBackstackManager *this)
{
  ++*((_DWORD *)this + 15);
  CBackstackManager::EnsureVisibleAppTimestamps((IUnknown **)this);
  return 0LL;
}
