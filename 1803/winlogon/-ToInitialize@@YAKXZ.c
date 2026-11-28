/*
 * XREFs of ?ToInitialize@@YAKXZ @ 0x14003EE04
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

ULONG ToInitialize(void)
{
  int v0; // ebx
  CMachine *v1; // rcx
  unsigned __int16 v2; // dx
  int Reserved; // [rsp+30h] [rbp+8h] BYREF

  if ( RtlInitializeCriticalSection(&stru_140091680) < 0 )
  {
    v0 = -1073741801;
    return RtlNtStatusToDosError(v0);
  }
  dword_140091D28 = 1;
  Reserved = 5;
  v0 = NtCreateIRTimer(&TimerHandle, &Reserved, 0x1F0003u);
  if ( v0 >= 0 )
  {
    v0 = TpAllocWait(&Wait, (PTP_WAIT_CALLBACK)IRTimeoutCallback, 0LL, 0LL);
    if ( v0 < 0 )
    {
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v2 = 13;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v2 = 12;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v1 + 2), v2, (__int64)&WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids, v0);
    }
  }
  return RtlNtStatusToDosError(v0);
}
