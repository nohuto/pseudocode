/*
 * XREFs of ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802BFB3C
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BF23C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BF65C (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendMotionDetected(CCrossSlideGestureProvider *this, float x, float y)
{
  unsigned __int64 v3; // rdi
  IGestureClient *v5; // rcx

  v3 = 0LL;
  if ( !this->_fInitialMoveEventFired )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &TileUI_CrossSlide_InitialTileMove);
    this->_fInitialMoveEventFired = 1;
  }
  if ( this->_rgClients._celem )
  {
    do
    {
      v5 = this->_rgClients._parray[v3];
      ((void (__fastcall *)(IGestureClient *))v5->MotionDetected)(v5);
      ++v3;
    }
    while ( v3 < this->_rgClients._celem );
  }
}
