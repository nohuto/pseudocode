/*
 * XREFs of ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140036F04
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140034910 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140036F90 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x1400371D0 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

void __fastcall WMsgDisplayOffHandler(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v1; // ebx
  CSession *v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // ecx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v1 = (int)a1;
  if ( qword_1400C7FB0 )
  {
    if ( g_fLockConsoleOnWake )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
      }
    }
    else
    {
      WlInactivityGetEASSettings(a1, &v5);
      if ( !v5 )
      {
        if ( !v1 && *((_DWORD *)qword_1400C7FA0 + 80) != 8 )
        {
          v2 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v3 = 25LL;
            goto LABEL_24;
          }
          return;
        }
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
        }
        v4 = 36;
LABEL_30:
        WlStateMachineSetSignal(v4, 0LL);
        return;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids, v5);
      }
    }
    v4 = 34;
    goto LABEL_30;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v3 = 21LL;
LABEL_24:
    WPP_SF_(*((_QWORD *)v2 + 2), v3, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
  }
}
