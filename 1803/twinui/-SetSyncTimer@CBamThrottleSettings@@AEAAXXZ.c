/*
 * XREFs of ?SetSyncTimer@CBamThrottleSettings@@AEAAXXZ @ 0x180093EA0
 * Callers:
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180106660 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     <none>
 */

void __fastcall CBamThrottleSettings::SetSyncTimer(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  int Ptr_high; // ebx
  _TP_TIMER *Ptr; // rcx
  DWORD v5; // r9d
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 21;
  AcquireSRWLockExclusive(this + 21);
  Ptr_high = HIDWORD(this[32].Ptr);
  HIDWORD(this[32].Ptr) = 1;
  ReleaseSRWLockExclusive(v1);
  if ( !Ptr_high )
  {
    Ptr = (_TP_TIMER *)this[20].Ptr;
    v5 = HIDWORD(this[37].Ptr);
    pftDueTime = (_FILETIME)(-10000LL * v5);
    SetThreadpoolTimer(Ptr, &pftDueTime, 0, v5);
  }
}
