/*
 * XREFs of ??0GameBarWatchDog@@QEAA@XZ @ 0x18004DFC4
 * Callers:
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x18004DF10 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall GameBarWatchDog::GameBarWatchDog(GameBarWatchDog *this)
{
  this->__vftable = (GameBarWatchDog_vtbl *)GameBarWatchDog::`vftable';
  InitializeCriticalSectionEx(&this->_lock.cs_, 0, 0);
  this->_hGameBarProcess._obj = 0LL;
  this->_hGameBarWatchDog = 0LL;
  this->_gameBarPid = 0;
  this->_watchdogCallback = 0LL;
}
