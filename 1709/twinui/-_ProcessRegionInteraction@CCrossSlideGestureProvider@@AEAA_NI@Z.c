/*
 * XREFs of ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x1802BF550
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802BEC58 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802BF0A8 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802BF1C0 (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802BEDF0 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

bool __fastcall CCrossSlideGestureProvider::_ProcessRegionInteraction(
        CCrossSlideGestureProvider *this,
        UINT32 uiPointerId)
{
  bool v4; // si
  unsigned __int64 v5; // rax
  POINTER_INFO *v6; // rax
  POINTER_INFO *v7; // rbx
  unsigned int frameId; // eax
  unsigned int uLastProcessedFrameId; // ecx
  HINTERACTIONCONTEXT__ *hRailBreakInteractionContext; // rcx
  unsigned int uEntriesCount; // [rsp+40h] [rbp+18h] BYREF

  uEntriesCount = 0;
  v4 = 0;
  CCrossSlideGestureProvider::_InitializeInteractionContext(this);
  if ( GetPointerInfoHistory(uiPointerId, &uEntriesCount, 0LL) && uEntriesCount )
  {
    v5 = 96LL * uEntriesCount;
    if ( !is_mul_ok(uEntriesCount, 0x60uLL) )
      v5 = -1LL;
    v6 = (POINTER_INFO *)operator new[](v5, &std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      if ( GetPointerInfoHistory(uiPointerId, &uEntriesCount, v6) )
      {
        frameId = v7->frameId;
        uLastProcessedFrameId = this->_uLastProcessedFrameId;
        if ( frameId > uLastProcessedFrameId || uLastProcessedFrameId - frameId >= 0xF000 )
        {
          hRailBreakInteractionContext = this->_hRailBreakInteractionContext;
          this->_uLastProcessedFrameId = frameId;
          if ( hRailBreakInteractionContext )
            v4 = (int)ProcessPointerFramesInteractionContext(hRailBreakInteractionContext, uEntriesCount, 1LL, v7) >= 0;
          if ( (int)ProcessPointerFramesInteractionContext(this->_hInteractionContext, uEntriesCount, 1LL, v7) >= 0 )
            v4 = 1;
        }
      }
      operator delete(v7);
    }
  }
  return v4;
}
