/*
 * XREFs of ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802B0878
 * Callers:
 *     ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ @ 0x1802AEE30 (-CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802AEF40 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AFC74 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802AFE3C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802B02BC (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802B0970 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4898602049c3037c188aa13945843d2c___ @ 0x1802AE8F0 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802AE8F0.c)
 *     ?RemoveAll@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802AF168 (-RemoveAll@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 */

void __fastcall CCrossSlideGestureProvider::_StopTrackingPointers(CCrossSlideGestureProvider *this)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // edi
  Geometry::CPoint *v5; // rdx
  CCrossSlideGestureProvider *v6; // [rsp+40h] [rbp+8h] BYREF
  CCrossSlideGestureProvider **v7; // [rsp+48h] [rbp+10h] BYREF
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_4898602049c3037c188aa13945843d2c> plambda; // [rsp+50h] [rbp+18h] BYREF

  v1 = this->_htTrackedPointers._rgBuckets == 0LL;
  v7 = &v6;
  v6 = this;
  plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_fac246541f1b2f347330d17552b8ebab> > *)&v7;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= this->_htTrackedPointers._cBuckets )
        break;
      v5 = (Geometry::CPoint *)&this->_htTrackedPointers._rgBuckets[v4];
      if ( v5->x == 1 )
        v3 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4898602049c3037c188aa13945843d2c___(
               &plambda,
               (unsigned int *)&v5->y,
               v5 + 1);
      ++v4;
    }
    while ( v3 );
  }
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&this->_htTrackedPointers);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_rgCancelledPointers);
}
