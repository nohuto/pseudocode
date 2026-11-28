/*
 * XREFs of ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180106980
 * Callers:
 *     ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180106034 (--$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?LoadConfig@CBamThrottleSettings@@AEAAXXZ @ 0x180106768 (-LoadConfig@CBamThrottleSettings@@AEAAXXZ.c)
 */

signed int __fastcall CBamThrottleSettings::RuntimeClassInitialize(CBamThrottleSettings *pv)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  signed int result; // eax
  DWORD v4; // r9d
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  CBamThrottleSettings::LoadConfig(pv);
  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)CBamThrottleSettings::s_WindowsSync, pv, 0LL);
  *((_QWORD *)pv + 20) = ThreadpoolTimer;
  if ( ThreadpoolTimer )
  {
    v4 = *((_DWORD *)pv + 75);
    pftDueTime = (_FILETIME)(-10000LL * v4);
    SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, v4);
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
