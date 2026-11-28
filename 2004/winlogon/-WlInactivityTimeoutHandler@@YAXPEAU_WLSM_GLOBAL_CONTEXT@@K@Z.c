/*
 * XREFs of ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006559C
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140034910 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006563C (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400658A0 (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140065BBC (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140065D1C (-WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  __int64 v4; // rcx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids);
  }
  v4 = *((_QWORD *)a1 + 4);
  if ( v4 )
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 376LL) )
    {
      WlInactivityTimeoutHandler_Locked(a1, a2);
    }
    else if ( *(_DWORD *)(v4 + 516) )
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
