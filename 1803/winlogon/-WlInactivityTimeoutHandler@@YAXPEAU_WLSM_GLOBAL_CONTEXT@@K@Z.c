/*
 * XREFs of ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140014F10
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140052BF0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140014FA0 (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400151FC (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140015510 (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14001566C (-WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  __int64 v4; // rax

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_a3fff12d5cee3f17225375225aebf0f0_Traceguids);
  }
  v4 = *((_QWORD *)a1 + 3);
  if ( v4 )
  {
    if ( dword_140091868 )
    {
      WlInactivityTimeoutHandler_Locked(a1, a2);
    }
    else if ( *(_DWORD *)(v4 + 484) )
    {
      WlInactivityTimeoutHandler_Logged_On_Hibernating(a1);
    }
    else
    {
      WlInactivityTimeoutHandler_Logged_On(a1, a2);
    }
  }
  else
  {
    WlInactivityTimeoutHandler_Welcome(a1, a2);
  }
}
