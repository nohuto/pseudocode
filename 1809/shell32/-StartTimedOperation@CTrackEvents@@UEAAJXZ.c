/*
 * XREFs of ?StartTimedOperation@CTrackEvents@@UEAAJXZ @ 0x1804F0490
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 */

__int64 __fastcall CTrackEvents::StartTimedOperation(CTrackEvents *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTraceId_CTrackEvents_StartTimedOperation_Start, a3);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_DWORD *)this + 6) = 1;
  GetSystemTimeAsFileTime((LPFILETIME)this + 2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTraceId_CTrackEvents_StartTimedOperation_Stop, v5);
  return 0LL;
}
