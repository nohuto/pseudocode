/*
 * XREFs of ?AsyncLogoffSupportInit@@YAKXZ @ 0x140027A70
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D2E0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 AsyncLogoffSupportInit(void)
{
  int v0; // eax
  CMachine *v1; // rcx
  int v2; // eax
  DWORD v3; // ebx
  CMachine *v4; // rcx
  DWORD LastError; // eax
  __int64 v6; // rdx

  if ( !g_fExecuteSetup )
  {
    g_hLogoffEvent = CreateEventW(0LL, 1, 0, L"Global\\WinlogonLogoff");
    if ( !g_hLogoffEvent )
    {
      LastError = GetLastError();
      v3 = LastError;
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v6 = 41LL;
LABEL_13:
      WPP_SF_d(*((_QWORD *)v4 + 2), v6, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, LastError);
      goto LABEL_7;
    }
  }
  v0 = RtlInitializeCriticalSection(&s_LogoffThreadCritSec);
  if ( v0 < 0 )
  {
    LastError = RtlNtStatusToDosError(v0);
    v3 = LastError;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v6 = 42LL;
    goto LABEL_13;
  }
  dword_1400C13D8 = 1;
  CMachine::RegQueryDWORD(
    v1,
    (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
    (const WCHAR *)L"AllowBlockingAppsAtShutdown",
    0,
    (BYTE *)&g_fShutdownResolverDisabled);
  if ( g_fExecuteSetup
    || (v2 = RtlRegisterWait(&hWaitHandle, g_hLogoffEvent, AsyncLogoffCb, 0LL, 0xFFFFFFFF, 8u), v2 >= 0) )
  {
    v3 = 0;
LABEL_7:
    v4 = WPP_GLOBAL_Control;
    goto LABEL_21;
  }
  LastError = RtlNtStatusToDosError(v2);
  v3 = LastError;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 43LL;
    goto LABEL_13;
  }
LABEL_21:
  if ( v3 && dword_1400C13D8 )
  {
    RtlDeleteCriticalSection(&s_LogoffThreadCritSec);
    memset_0(&s_LogoffThreadCritSec, 0, sizeof(s_LogoffThreadCritSec));
    dword_1400C13D8 = 0;
    v4 = WPP_GLOBAL_Control;
  }
  if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x2000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v4 + 2), 44LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v3);
  return v3;
}
