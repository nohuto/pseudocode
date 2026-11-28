/*
 * XREFs of ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x18002C21C
 * Callers:
 *     ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AF1E0 (--$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?LoadConfig@CBamThrottleSettings@@AEAAXXZ @ 0x18002C0F0 (-LoadConfig@CBamThrottleSettings@@AEAAXXZ.c)
 */

HRESULT __fastcall CBamThrottleSettings::RuntimeClassInitialize(CBamThrottleSettings *this)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  HRESULT result; // eax
  DWORD WindowSyncPeriodMs; // r9d
  _FILETIME dueTime; // [rsp+30h] [rbp+8h] BYREF

  CBamThrottleSettings::LoadConfig(this);
  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)CBamThrottleSettings::s_WindowsSync, this, 0LL);
  this->_pTimer = ThreadpoolTimer;
  if ( ThreadpoolTimer )
  {
    WindowSyncPeriodMs = this->_WindowSyncPeriodMs;
    dueTime = (_FILETIME)(-10000LL * WindowSyncPeriodMs);
    SetThreadpoolTimer(ThreadpoolTimer, &dueTime, 0, WindowSyncPeriodMs);
    return 0;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
