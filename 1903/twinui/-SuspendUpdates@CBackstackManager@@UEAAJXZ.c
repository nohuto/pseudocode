/*
 * XREFs of ?SuspendUpdates@CBackstackManager@@UEAAJXZ @ 0x18017B510
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x18017B1A0 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 */

__int64 __fastcall CBackstackManager::SuspendUpdates(CBackstackManager *this)
{
  ++HIDWORD(this->_rgPublish._celem);
  CBackstackManager::EnsureVisibleAppTimestamps(this);
  return 0LL;
}
