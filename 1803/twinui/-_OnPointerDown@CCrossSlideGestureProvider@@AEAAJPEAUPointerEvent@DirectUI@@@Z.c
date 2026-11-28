/*
 * XREFs of ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802236B8
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18022325C (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x18022292C (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x180223400 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x180223B90 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180224058 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18022421C (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x18022429C (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1803AC1AC (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_OnPointerDown(
        CCrossSlideGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  _DWORD *v2; // rbp
  unsigned int *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // eax
  DirectUI::Element *v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+40h] [rbp-18h]
  char v13; // [rsp+44h] [rbp-14h]
  char v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 200);
  if ( !*((_DWORD *)this + 50) || *((_DWORD *)this + 12) == 4 )
  {
    v5 = (unsigned int *)((char *)a2 + 40);
    if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                (__int64)this + 200,
                (__int64)a2 + 40) < 0 )
    {
      if ( !*v2
        && (int)CCrossSlideGestureProvider::_InitializeInteractionContext(this) >= 0
        && (int)AddPointerInteractionContext(*((_QWORD *)this + 5), *v5) >= 0 )
      {
        v6 = *((_QWORD *)this + 13);
        if ( v6 )
          AddPointerInteractionContext(v6, *v5);
        CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *v5);
      }
      v11 = 0LL;
      *((_BYTE *)this + 240) = 1;
      v7 = *(_QWORD *)DirectUI::TouchScrollViewer::SetContactNeeded(&v14);
      v8 = *v5;
      v11 = v7;
      v10 = (DirectUI::Element *)*((_QWORD *)this + 35);
      v12 = v8;
      v13 = 0;
      DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)&v10, 1, 0);
      if ( !*v2 )
      {
        DUI_GetMouseEventAbsolutePos(
          *(struct DirectUI::Element **)a2,
          (const struct tagPOINT *)a2 + 4,
          (struct tagPOINT *)this + 29);
        CCrossSlideGestureProvider::_TrackPointer(this, *v5, 0);
      }
    }
  }
  else
  {
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  }
  return 0LL;
}
