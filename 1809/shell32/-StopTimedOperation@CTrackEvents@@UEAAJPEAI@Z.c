/*
 * XREFs of ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z @ 0x1804F0520
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 */

__int64 __fastcall CTrackEvents::StopTimedOperation(CTrackEvents *this, unsigned int *a2, __int64 a3)
{
  unsigned int v5; // esi
  unsigned __int64 v6; // rdx
  DWORD v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTraceId_CTrackEvents_StopTimedOperation_Start, a3);
  v5 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_DWORD *)this + 6) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = SystemTimeAsFileTime.dwLowDateTime
       + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
       - ((unsigned __int64)*((unsigned int *)this + 5) << 32)
       - *((unsigned int *)this + 4);
    v7 = -1;
    if ( v6 <= 0xFFFFFFFF )
      v7 = SystemTimeAsFileTime.dwLowDateTime - *((_DWORD *)this + 4);
    *a2 = v7;
    v5 = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
    *((_DWORD *)this + 6) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, (__int64)&ShellTraceId_CTrackEvents_StopTimedOperation_Stop, v9);
  return v5;
}
