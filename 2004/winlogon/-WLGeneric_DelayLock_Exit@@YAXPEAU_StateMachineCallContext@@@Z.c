/*
 * XREFs of ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006A8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x14001D540 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003C46C (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     ?ToResetIRTimeout@@YAKXZ @ 0x14007CBC4 (-ToResetIRTimeout@@YAKXZ.c)
 */

void __fastcall WLGeneric_DelayLock_Exit(struct _StateMachineCallContext *a1, __int64 a2)
{
  __int64 v3; // rbx
  void *v4; // rcx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC8u, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  v3 = *((_QWORD *)a1 + 1);
  if ( byte_1400C8689 )
  {
    byte_1400C8689 = 0;
    ToResetIRTimeout();
  }
  v4 = (void *)*((_QWORD *)a1 + 4);
  byte_1400C8688 = 0;
  WluiAbortUIThread(v4, a2);
  if ( *((_DWORD *)a1 + 17) == 40 )
  {
    g_fIgnoreLockEvent = 1;
    WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  }
  else if ( !*((_DWORD *)a1 + 17) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC9u, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    }
    CUser::StartUserPresencePolling(*(RTL_SRWLOCK **)(v3 + 32), 0);
  }
  CSession::SetSessionLocked(*(CSession **)(v3 + 16), 0);
}
