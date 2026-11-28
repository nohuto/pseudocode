/*
 * XREFs of ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x18018B05C
 * Callers:
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x180183418 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GameBarWatchDog::GameBarActivated(GameBarWatchDog *this, DWORD pid)
{
  unsigned int LastError; // edi
  Microsoft::WRL::Wrappers::CriticalSection *p_lock; // rbx
  void **p_hGameBarWatchDog; // rbx
  char *obj; // rcx
  HANDLE v9; // rax
  const char *v10; // r9
  char *v11; // rcx
  void *v12; // r14
  unsigned int v13; // edx
  char *v14; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+60h] [rbp+18h] BYREF

  LastError = 0;
  if ( !pid )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6Bu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
      -2147024809);
    return 2147942487LL;
  }
  p_lock = &this->_lock;
  EnterCriticalSection(&this->_lock.cs_);
  lock.sync_ = &p_lock->cs_;
  p_hGameBarWatchDog = &this->_hGameBarWatchDog;
  if ( this->_hGameBarWatchDog )
  {
    UnregisterWait(*p_hGameBarWatchDog);
    *p_hGameBarWatchDog = 0LL;
  }
  obj = (char *)this->_hGameBarProcess._obj;
  if ( obj )
  {
    this->_hGameBarProcess._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
  }
  v9 = OpenProcess(0x100000u, 0, pid);
  v11 = (char *)this->_hGameBarProcess._obj;
  v12 = v9;
  this->_hGameBarProcess._obj = 0LL;
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  this->_hGameBarProcess._obj = v12;
  if ( !v12 )
  {
    v13 = 130;
LABEL_17:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v13,
                  "shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
                  v10);
    goto LABEL_18;
  }
  if ( !RegisterWaitForSingleObject(&this->_hGameBarWatchDog, v12, GameBarTerminationCallback, this, 0xFFFFFFFF, 8u) )
  {
    this->_gameBarPid = 0;
    v14 = (char *)this->_hGameBarProcess._obj;
    this->_hGameBarProcess._obj = 0LL;
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
    v13 = 142;
    goto LABEL_17;
  }
  this->_gameBarPid = pid;
LABEL_18:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return LastError;
}
