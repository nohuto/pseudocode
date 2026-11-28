/*
 * XREFs of ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x180294134
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18029379C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180293C1C (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendMotionDetected(CCrossSlideGestureProvider *this, float a2, float a3)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rdi
  __int64 v6; // rcx

  v4 = 0LL;
  if ( !*((_BYTE *)this + 288) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&TileUI_CrossSlide_InitialTileMove, v3);
    *((_BYTE *)this + 288) = 1;
  }
  if ( *((_QWORD *)this + 38) )
  {
    do
    {
      v6 = *(_QWORD *)(*((_QWORD *)this + 37) + 8 * v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
      ++v4;
    }
    while ( v4 < *((_QWORD *)this + 38) );
  }
}
