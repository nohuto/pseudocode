/*
 * XREFs of ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802B07D4
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802AFE3C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802B02BC (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendMotionDetected(CCrossSlideGestureProvider *this, float x, float y)
{
  const _GUID *v3; // r8
  unsigned __int64 v4; // rdi
  IGestureClient *v6; // rcx

  v4 = 0LL;
  if ( !this->_fInitialMoveEventFired )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &TileUI_CrossSlide_InitialTileMove, v3);
    this->_fInitialMoveEventFired = 1;
  }
  if ( this->_rgClients._celem )
  {
    do
    {
      v6 = this->_rgClients._parray[v4];
      ((void (__fastcall *)(IGestureClient *))v6->MotionDetected)(v6);
      ++v4;
    }
    while ( v4 < this->_rgClients._celem );
  }
}
