/*
 * XREFs of ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802237D0
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18022325C (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x180060EA0 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x18022292C (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x180223B90 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x18022429C (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_OnPointerUp(__int64 **this, struct DirectUI::PointerEvent *a2)
{
  unsigned int *v2; // rdi
  __int64 *v4; // rcx

  v2 = (unsigned int *)((char *)a2 + 40);
  if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (__int64)(this + 25),
              (__int64)a2 + 40) >= 0 )
  {
    if ( !*((_BYTE *)this + 356) )
    {
      CCrossSlideGestureProvider::_SetContact(this, *v2, 1);
      CCrossSlideGestureProvider::_TrackPointer((CCrossSlideGestureProvider *)this, *v2, 1);
    }
    CCrossSlideGestureProvider::_ProcessRegionInteraction((CCrossSlideGestureProvider *)this, *v2);
    RemovePointerInteractionContext(this[5], *v2);
    v4 = this[13];
    if ( v4 )
      RemovePointerInteractionContext(v4, *v2);
  }
  return 0LL;
}
