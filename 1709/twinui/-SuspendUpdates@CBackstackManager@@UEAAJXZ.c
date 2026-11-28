/*
 * XREFs of ?SuspendUpdates@CBackstackManager@@UEAAJXZ @ 0x1801C5F20
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x1801C5A50 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 */

__int64 __fastcall CBackstackManager::SuspendUpdates(CBackstackManager *this)
{
  ++LODWORD(this->_rgPublish._celemCapacity);
  CBackstackManager::EnsureVisibleAppTimestamps(this);
  return 0LL;
}
