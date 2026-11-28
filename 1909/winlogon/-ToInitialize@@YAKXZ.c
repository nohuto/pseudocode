/*
 * XREFs of ?ToInitialize@@YAKXZ @ 0x140031C50
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

ULONG ToInitialize(void)
{
  int v0; // ebx
  CMachine *v2; // rcx
  __int64 v3; // rdx
  int Reserved; // [rsp+30h] [rbp+8h] BYREF

  if ( RtlInitializeCriticalSection(&stru_1400C1B20) < 0 )
  {
    v0 = -1073741801;
  }
  else
  {
    dword_1400C1410 = 1;
    Reserved = 5;
    v0 = NtCreateIRTimer(&TimerHandle, &Reserved, 0x1F0003u);
    if ( v0 < 0 )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 12LL;
LABEL_10:
        WPP_SF_d(*((_QWORD *)v2 + 2), v3, &WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids, (unsigned int)v0);
      }
    }
    else
    {
      v0 = TpAllocWait(&Wait, IRTimeoutCallback, 0LL, 0LL);
      if ( v0 < 0 )
      {
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v3 = 13LL;
          goto LABEL_10;
        }
      }
    }
  }
  return RtlNtStatusToDosError(v0);
}
