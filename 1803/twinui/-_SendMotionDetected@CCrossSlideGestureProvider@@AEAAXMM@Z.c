/*
 * XREFs of ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x180224180
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18022384C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180223C9C (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendMotionDetected(CCrossSlideGestureProvider *this, float a2, float a3)
{
  unsigned __int64 v3; // rdi
  __int64 v5; // rcx

  v3 = 0LL;
  if ( !*((_BYTE *)this + 288) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&TileUI_CrossSlide_InitialTileMove);
    *((_BYTE *)this + 288) = 1;
  }
  if ( *((_QWORD *)this + 38) )
  {
    do
    {
      v5 = *(_QWORD *)(*((_QWORD *)this + 37) + 8 * v3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      ++v3;
    }
    while ( v3 < *((_QWORD *)this + 38) );
  }
}
