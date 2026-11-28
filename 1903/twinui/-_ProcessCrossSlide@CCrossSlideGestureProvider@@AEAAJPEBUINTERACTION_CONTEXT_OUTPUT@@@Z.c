/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802AFE3C
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802B0970 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___ @ 0x1802AE884 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___ @ 0x1802AE918 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802AE918.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___ @ 0x1802AE940 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802AE940.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802AF458 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802B0690 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802B0734 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802B07D4 (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802B0878 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const INTERACTION_CONTEXT_OUTPUT *pOutput)
{
  char v2; // r15
  char v3; // si
  CCrossSlideGestureProvider *v5; // rbx
  int y; // eax
  BOOL v7; // ecx
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rax
  unsigned int v9; // r14d
  Geometry::CPoint *v10; // rdx
  int v11; // ecx
  unsigned int v12; // r14d
  Geometry::CPoint *v13; // rdx
  unsigned int count; // eax
  GESTURE_PROVIDER_DIRECTION determinentDirection; // ecx
  float v16; // xmm1_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  BOOL v20; // eax
  float v21; // xmm3_4
  float x; // xmm2_4
  GESTURE_PROVIDER_GESTURE v23; // edx
  int v24; // eax
  bool v25; // zf
  int v26; // eax
  unsigned int v27; // r14d
  Geometry::CPoint *v28; // rdx
  unsigned int v29; // ecx
  int v30; // ecx
  double lastXValue; // xmm1_8
  CCrossSlideGestureProvider *v33; // [rsp+58h] [rbp+38h] BYREF
  CCrossSlideGestureProvider **v34; // [rsp+60h] [rbp+40h] BYREF
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_8a55444102b6b67efc5471364167208d> plambda; // [rsp+68h] [rbp+48h] BYREF

  v2 = 0;
  v3 = 1;
  v5 = this;
  if ( (pOutput->interactionFlags & 1) != 0 )
  {
    this->_fCrossSlideDetected = 1;
    y = (int)pOutput->y;
    v33 = this;
    this->_ptCrossSlideStart.y = y;
    this->_ptCrossSlideStart.x = (int)pOutput->x;
    v34 = &v33;
    v7 = 1;
    plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_20a79cf2c6e6d52769fb92b33c5e031b> > *)&v34;
    rgBuckets = v5->_htTrackedPointers._rgBuckets;
    if ( rgBuckets )
    {
      v9 = 0;
      do
      {
        if ( v9 >= v5->_htTrackedPointers._cBuckets )
          break;
        rgBuckets = v5->_htTrackedPointers._rgBuckets;
        v10 = (Geometry::CPoint *)&rgBuckets[v9];
        if ( v10->x == 1 )
        {
          v7 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___(
                 &plambda,
                 (const unsigned int *)&v10->y,
                 v10 + 1);
          rgBuckets = v5->_htTrackedPointers._rgBuckets;
        }
        ++v9;
      }
      while ( v7 );
    }
    LOBYTE(v33) = 0;
    v34 = &v33;
    plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_20a79cf2c6e6d52769fb92b33c5e031b> > *)&v34;
    v11 = 1;
    if ( rgBuckets )
    {
      v12 = 0;
      do
      {
        if ( v12 >= v5->_htTrackedPointers._cBuckets )
          break;
        v13 = (Geometry::CPoint *)&v5->_htTrackedPointers._rgBuckets[v12];
        if ( v13->x == 1 )
          v11 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___(
                  (const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_f1ea24c5728cb504e676bd51057db6e5> *)&plambda,
                  (const unsigned int *)&v13->y,
                  v13 + 1);
        ++v12;
      }
      while ( v11 );
    }
    CCrossSlideGestureProvider::_SendGestureDetected(v5, GPG_CROSSSLIDE_START, pOutput->x, pOutput->y);
    CCrossSlideGestureProvider::_SendGestureDetected(v5, GPG_NULL_START, pOutput->x, pOutput->y);
    return 0LL;
  }
  if ( (pOutput->interactionFlags & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(v5);
    return 0LL;
  }
  count = pOutput->arguments.tap.count;
  if ( count != this->_previousCrossSlideState )
  {
    if ( count )
    {
      if ( (count & 1) == 0 || (this->_previousCrossSlideState & 1) != 0 )
      {
        if ( (count & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected(this, GPG_LONG_START, pOutput->x, pOutput->y);
          if ( v5->_fAbandonOnRearrange )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(v5);
            v2 = 1;
          }
          else
          {
            v25 = v5->_htTrackedPointers._rgBuckets == 0LL;
            v34 = &v33;
            plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_20a79cf2c6e6d52769fb92b33c5e031b> > *)&v34;
            v26 = 1;
            v33 = v5;
            if ( !v25 )
            {
              v27 = 0;
              do
              {
                if ( v27 >= v5->_htTrackedPointers._cBuckets )
                  break;
                v28 = (Geometry::CPoint *)&v5->_htTrackedPointers._rgBuckets[v27];
                if ( v28->x == 1 )
                  v26 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
                          (const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_2f20c086c134d1c531304d52eae0b324> *)&plambda,
                          (unsigned int *)&v28->y,
                          v28 + 1);
                ++v27;
              }
              while ( v26 );
            }
          }
        }
        goto LABEL_50;
      }
      if ( this->_nShortThreshold >= 0 )
      {
        if ( !this->_fShortPhaseStartInitialized )
        {
          this->_ptShortPhaseStart.x = (int)pOutput->x;
          v24 = (int)pOutput->y;
          this->_fShortPhaseStartInitialized = 1;
          this->_ptShortPhaseStart.y = v24;
        }
        v21 = pOutput->y;
        x = pOutput->x;
        v23 = GPG_SHORT_START;
        goto LABEL_33;
      }
      goto LABEL_40;
    }
    if ( this->_fShortPhaseStartInitialized )
    {
      determinentDirection = this->_determinentDirection;
      if ( determinentDirection == GPD_X )
      {
        v16 = pOutput->y;
        v17 = (float)v5->_ptShortPhaseStart.y;
        if ( v16 <= (float)v5->_ptCrossSlideStart.y )
        {
          if ( v16 > v17 )
            goto LABEL_32;
          count = 0;
        }
        else
        {
          LOBYTE(count) = v17 > v16;
        }
        if ( count )
          goto LABEL_32;
      }
      if ( determinentDirection != GPD_Y )
        goto LABEL_40;
      v18 = pOutput->x;
      v19 = (float)v5->_ptShortPhaseStart.x;
      if ( v18 > (float)v5->_ptCrossSlideStart.x )
      {
        v20 = v19 > v18;
        goto LABEL_31;
      }
      if ( v18 <= v19 )
      {
        v20 = 0;
LABEL_31:
        if ( v20 )
          goto LABEL_32;
LABEL_40:
        v3 = 0;
LABEL_50:
        v29 = pOutput->arguments.tap.count;
        if ( (v29 & 2) != 0 && (v5->_previousCrossSlideState & 2) == 0 )
        {
          v5->_tbRailBreakOriginInitialized = TRIBIT_UNDEFINED;
          v29 = pOutput->arguments.tap.count;
        }
        v30 = v29 & 2;
        v5->_fRailBreakEnabled = v30 != 0;
        if ( !v30 )
          v5->_tbRailBreakOriginInitialized = TRIBIT_FALSE;
        if ( v3 )
          v5->_previousCrossSlideState = pOutput->arguments.crossSlide.flags;
        goto LABEL_57;
      }
    }
LABEL_32:
    v21 = pOutput->y;
    this = v5;
    x = pOutput->x;
    v23 = GPG_NULL_START;
LABEL_33:
    CCrossSlideGestureProvider::_SendGestureDetected(this, v23, x, v21);
    goto LABEL_50;
  }
LABEL_57:
  if ( !v5->_fRailBreakEnabled || (lastXValue = v5->_lastXValue, lastXValue == 0.0) )
    lastXValue = pOutput->x;
  v5->_lastXValue = lastXValue;
  v5->_lastYValue = pOutput->y;
  CCrossSlideGestureProvider::_SendMotionDetected(v5, lastXValue, pOutput->y);
  if ( v2 )
    CCrossSlideGestureProvider::_ResetGestureDetection(v5);
  return 0LL;
}
