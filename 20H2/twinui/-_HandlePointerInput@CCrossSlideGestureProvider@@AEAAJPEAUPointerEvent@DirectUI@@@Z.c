/*
 * XREFs of ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18027E8C0
 * Callers:
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18027E390 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B8CEB (memmove_0.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x18027E028 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x18027E354 (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUCPoint@Geometry@@PEAU23@@Z @ 0x18027E4EC (-_AddUpdateItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18027ED88 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18027EEBC (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x18027F298 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18027F700 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x18027F994 (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1803DFB98 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_HandlePointerInput(
        CCrossSlideGestureProvider *this,
        struct tagPOINT *a2)
{
  struct tagPOINT *v2; // rsi
  char *v4; // rbp
  char v6; // r15
  __int64 v7; // rdx
  struct DirectUI::Element *v8; // rcx
  __int64 v9; // rdx
  char v10; // r12
  __int64 v11; // rdx
  _DWORD *v12; // r8
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagPOINT v16; // [rsp+60h] [rbp+8h] BYREF

  v2 = a2 + 5;
  v4 = (char *)this + 200;
  v6 = 0;
  if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (__int64)this + 200,
              (__int64)&a2[5]) >= 0 )
  {
    v8 = (struct DirectUI::Element *)*a2;
    v16.x = 0;
    v16.y = 0;
    v6 = 1;
    DUI_GetMouseEventAbsolutePos(v8, a2 + 4, &v16);
    CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (__int64)v4,
      v9,
      v2,
      &v16);
  }
  v10 = *((_BYTE *)this + 356);
  if ( *((_BYTE *)this + 328) )
  {
    v7 = (unsigned int)(a2[2].y - 1);
    if ( a2[2].y == 1 )
    {
      CCrossSlideGestureProvider::_OnPointerDown(this, (struct DirectUI::PointerEvent *)a2);
    }
    else if ( a2[2].y == 3
           && (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                     (__int64)v4,
                     (__int64)v2) >= 0 )
    {
      CCrossSlideGestureProvider::_ProcessRegionInteraction(this, v2->x);
    }
  }
  if ( a2[2].y == 2 )
  {
    CCrossSlideGestureProvider::_OnPointerUp(this, (struct DirectUI::PointerEvent *)a2);
  }
  else if ( a2[2].y == 5 )
  {
    if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                (_QWORD *)this + 31,
                v7,
                v2,
                &v16) < 0 )
    {
      if ( v6 )
        CCrossSlideGestureProvider::_TrackPointer(this, v2->x, 1);
      RemovePointerInteractionContext(*((_QWORD *)this + 5), (unsigned int)v2->x);
      v14 = *((_QWORD *)this + 13);
      if ( v14 )
        RemovePointerInteractionContext(v14, (unsigned int)v2->x);
      CCrossSlideGestureProvider::_ResetGestureDetection(this);
    }
    else if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                     (_QWORD *)this + 31,
                     v11,
                     v12,
                     &v16) >= 0 )
    {
      v13 = *((_QWORD *)this + 32);
      if ( *(_QWORD *)&v16 < v13 )
      {
        if ( v16 != v13 - 1 )
        {
          memmove_0(
            (void *)(*((_QWORD *)this + 31) + 4LL * *(_QWORD *)&v16),
            (const void *)(*((_QWORD *)this + 31) + 4LL * *(_QWORD *)&v16 + 4),
            4 * (v13 - *(_QWORD *)&v16) - 4);
          v13 = *((_QWORD *)this + 32);
        }
        *((_QWORD *)this + 32) = v13 - 1;
      }
    }
  }
  if ( (v10 || *((_BYTE *)this + 356)) && a2[2].y != 5 )
    LOBYTE(a2[1].x) = 1;
  return 0LL;
}
