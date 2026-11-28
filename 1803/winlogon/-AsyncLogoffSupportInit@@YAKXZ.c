/*
 * XREFs of ?AsyncLogoffSupportInit@@YAKXZ @ 0x14001D3CC
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14002A2C8 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 AsyncLogoffSupportInit(void)
{
  DWORD LastError; // eax
  unsigned int v1; // ebx
  CMachine *v2; // rcx
  int v3; // eax
  CMachine *v4; // rcx
  ULONG v5; // eax
  unsigned __int16 v6; // dx
  int v7; // eax

  if ( g_fExecuteSetup || (g_hLogoffEvent = CreateEventW(0LL, 1, 0, L"Global\\WinlogonLogoff")) != 0LL )
  {
    v3 = RtlInitializeCriticalSection(&s_LogoffThreadCritSec);
    if ( v3 >= 0 )
    {
      dword_140091878 = 1;
      CMachine::RegQueryDWORD(
        v4,
        L"Software\\Policies\\Microsoft\\Windows\\System",
        L"AllowBlockingAppsAtShutdown",
        0,
        &g_fShutdownResolverDisabled);
      if ( g_fExecuteSetup
        || (v7 = RtlRegisterWait(
                   &hWaitHandle,
                   g_hLogoffEvent,
                   (WAITORTIMERCALLBACKFUNC)AsyncLogoffCb,
                   0LL,
                   0xFFFFFFFF,
                   8u),
            v7 >= 0) )
      {
        v1 = 0;
        goto LABEL_20;
      }
      v5 = RtlNtStatusToDosError(v7);
      v1 = v5;
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v6 = 40;
    }
    else
    {
      v5 = RtlNtStatusToDosError(v3);
      v1 = v5;
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v6 = 39;
    }
    WPP_SF_d(*((_QWORD *)v2 + 2), v6, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids, v5);
    goto LABEL_20;
  }
  LastError = GetLastError();
  v1 = LastError;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids,
      LastError);
LABEL_20:
    v2 = WPP_GLOBAL_Control;
  }
LABEL_21:
  if ( v1 && dword_140091878 )
  {
    RtlDeleteCriticalSection(&s_LogoffThreadCritSec);
    memset_0(&s_LogoffThreadCritSec, 0, sizeof(s_LogoffThreadCritSec));
    dword_140091878 = 0;
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x2000) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v2 + 2), 0x29u, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids, v1);
  return v1;
}
