/*
 * XREFs of ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9344
 * Callers:
 *     _lambda_3e3b60952e0ca22c73bf2dfdc381f678_::operator() @ 0x1800C7430 (_lambda_3e3b60952e0ca22c73bf2dfdc381f678_--operator().c)
 *     ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C8FA0 (-NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C9398 (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::RearmTimer(Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v1; // rax
  _TP_TIMER *v2; // r10
  DWORD v3; // r9d
  _FILETIME *p_pftDueTime; // rdx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 25) )
  {
    v1 = *((unsigned int *)this + 47);
    v2 = (_TP_TIMER *)*((_QWORD *)this + 25);
    if ( (_DWORD)v1 )
    {
      v3 = 1800000;
      p_pftDueTime = &pftDueTime;
      pftDueTime = (_FILETIME)(-10000 * v1);
    }
    else
    {
      v3 = 0;
      p_pftDueTime = 0LL;
    }
    SetThreadpoolTimer(v2, p_pftDueTime, 0, v3);
  }
}
