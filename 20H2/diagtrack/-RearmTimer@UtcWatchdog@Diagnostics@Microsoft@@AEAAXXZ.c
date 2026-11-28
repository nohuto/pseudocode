/*
 * XREFs of ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A9768
 * Callers:
 *     ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x180152980 (-NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator() @ 0x1801A6870 (_lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_--operator().c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A9A9C (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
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
