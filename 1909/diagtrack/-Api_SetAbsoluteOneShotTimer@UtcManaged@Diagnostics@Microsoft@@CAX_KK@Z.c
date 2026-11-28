/*
 * XREFs of ?Api_SetAbsoluteOneShotTimer@UtcManaged@Diagnostics@Microsoft@@CAX_KK@Z @ 0x1800F7FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcManaged::Api_SetAbsoluteOneShotTimer(__int64 a1)
{
  __int64 v1; // rbx
  DWORD v3; // r9d
  _FILETIME *p_SystemTimeAsFileTime; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64)*(&xmmword_180386470 + 1);
  if ( a1 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_QWORD *)&SystemTimeAsFileTime += a1;
    p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
    v3 = 1800000;
  }
  else
  {
    v3 = 0;
    p_SystemTimeAsFileTime = 0LL;
  }
  SetThreadpoolTimer(*(PTP_TIMER *)(v1 + 136), p_SystemTimeAsFileTime, 0, v3);
}
