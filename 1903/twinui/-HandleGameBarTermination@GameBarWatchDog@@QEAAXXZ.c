/*
 * XREFs of ?HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ @ 0x18018B1EC
 * Callers:
 *     ?GameBarTerminationCallback@@YAXPEAXE@Z @ 0x18018B1D0 (-GameBarTerminationCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GameBarWatchDog::HandleGameBarTermination(GameBarWatchDog *this)
{
  IGameBarWatchDogCallback *watchdogCallback; // rbx
  Microsoft::WRL::Wrappers::CriticalSection *p_lock; // rdi
  void *hGameBarWatchDog; // rcx
  char *obj; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+48h] [rbp+10h] BYREF

  watchdogCallback = 0LL;
  p_lock = &this->_lock;
  EnterCriticalSection(&this->_lock.cs_);
  lock.sync_ = &p_lock->cs_;
  this->_gameBarPid = 0;
  hGameBarWatchDog = this->_hGameBarWatchDog;
  if ( hGameBarWatchDog )
  {
    UnregisterWait(hGameBarWatchDog);
    this->_hGameBarWatchDog = 0LL;
  }
  obj = (char *)this->_hGameBarProcess._obj;
  if ( obj )
  {
    this->_hGameBarProcess._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
  }
  if ( this->_watchdogCallback )
  {
    watchdogCallback = this->_watchdogCallback;
    watchdogCallback->AddRef(watchdogCallback);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( watchdogCallback )
  {
    watchdogCallback->OnGameBarTerminated(watchdogCallback);
    watchdogCallback->Release(watchdogCallback);
  }
}
