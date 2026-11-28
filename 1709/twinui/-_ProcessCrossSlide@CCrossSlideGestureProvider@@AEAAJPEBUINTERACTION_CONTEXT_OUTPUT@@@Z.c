/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BF23C
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BFCD0 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_5b981558fb1d8a1717d65e7b43966b1c___ @ 0x1802BDF94 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_cccf6a2f0cf309f532d5bd7b85005232___ @ 0x1802BDFD0 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802BDFD0.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7___ @ 0x1802BDFF4 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802BDFF4.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BE958 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BFA14 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802BFAA4 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802BFB3C (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BFBD8 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const INTERACTION_CONTEXT_OUTPUT *pOutput)
{
  char v2; // r15
  char v3; // si
  int y; // eax
  bool v7; // zf
  BOOL v8; // eax
  unsigned int v9; // r14d
  Geometry::CPoint *v10; // rdx
  int v11; // eax
  unsigned int v12; // r14d
  Geometry::CPoint *v13; // rdx
  unsigned int count; // eax
  GESTURE_PROVIDER_DIRECTION determinentDirection; // eax
  float v16; // xmm1_4
  float v17; // xmm0_4
  bool v18; // cc
  float v19; // xmm3_4
  float x; // xmm2_4
  GESTURE_PROVIDER_GESTURE v21; // edx
  int v22; // eax
  int v23; // eax
  unsigned int v24; // r14d
  Geometry::CPoint *v25; // rdx
  unsigned int v26; // ecx
  double lastXValue; // xmm1_8
  CCrossSlideGestureProvider *v29; // [rsp+58h] [rbp+38h] BYREF
  CCrossSlideGestureProvider **v30; // [rsp+60h] [rbp+40h] BYREF
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_cccf6a2f0cf309f532d5bd7b85005232> plambda; // [rsp+68h] [rbp+48h] BYREF

  v2 = 0;
  v3 = 1;
  if ( (pOutput->interactionFlags & 1) != 0 )
  {
    this->_fCrossSlideDetected = 1;
    y = (int)pOutput->y;
    v29 = this;
    this->_ptCrossSlideStart.y = y;
    this->_ptCrossSlideStart.x = (int)pOutput->x;
    v7 = this->_htTrackedPointers._rgBuckets == 0LL;
    v30 = &v29;
    plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_c80a7b66bda12dc82086318fbf2237da> > *)&v30;
    v8 = 1;
    if ( !v7 )
    {
      v9 = 0;
      do
      {
        if ( v9 >= this->_htTrackedPointers._cBuckets )
          break;
        v10 = (Geometry::CPoint *)&this->_htTrackedPointers._rgBuckets[v9];
        if ( v10->x == 1 )
          v8 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_cccf6a2f0cf309f532d5bd7b85005232___(
                 &plambda,
                 (const unsigned int *)&v10->y,
                 v10 + 1);
        ++v9;
      }
      while ( v8 );
    }
    v7 = this->_htTrackedPointers._rgBuckets == 0LL;
    LOBYTE(v29) = 0;
    v30 = &v29;
    plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_c80a7b66bda12dc82086318fbf2237da> > *)&v30;
    v11 = 1;
    if ( !v7 )
    {
      v12 = 0;
      do
      {
        if ( v12 >= this->_htTrackedPointers._cBuckets )
          break;
        v13 = (Geometry::CPoint *)&this->_htTrackedPointers._rgBuckets[v12];
        if ( v13->x == 1 )
          v11 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_5b981558fb1d8a1717d65e7b43966b1c___(
                  (const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_5b981558fb1d8a1717d65e7b43966b1c> *)&plambda,
                  (const unsigned int *)&v13->y,
                  v13 + 1);
        ++v12;
      }
      while ( v11 );
    }
    CCrossSlideGestureProvider::_SendGestureDetected(this, GPG_CROSSSLIDE_START, pOutput->x, pOutput->y);
    CCrossSlideGestureProvider::_SendGestureDetected(this, GPG_NULL_START, pOutput->x, pOutput->y);
    return 0LL;
  }
  if ( (pOutput->interactionFlags & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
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
          if ( this->_fAbandonOnRearrange )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(this);
            v2 = 1;
          }
          else
          {
            v7 = this->_htTrackedPointers._rgBuckets == 0LL;
            v30 = &v29;
            plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_c80a7b66bda12dc82086318fbf2237da> > *)&v30;
            v23 = 1;
            v29 = this;
            if ( !v7 )
            {
              v24 = 0;
              do
              {
                if ( v24 >= this->_htTrackedPointers._cBuckets )
                  break;
                v25 = (Geometry::CPoint *)&this->_htTrackedPointers._rgBuckets[v24];
                if ( v25->x == 1 )
                  v23 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7___(
                          (const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7> *)&plambda,
                          (unsigned int *)&v25->y,
                          v25 + 1);
                ++v24;
              }
              while ( v23 );
            }
          }
        }
        goto LABEL_46;
      }
      if ( this->_nShortThreshold >= 0 )
      {
        if ( !this->_fShortPhaseStartInitialized )
        {
          this->_ptShortPhaseStart.x = (int)pOutput->x;
          v22 = (int)pOutput->y;
          this->_fShortPhaseStartInitialized = 1;
          this->_ptShortPhaseStart.y = v22;
        }
        v19 = pOutput->y;
        x = pOutput->x;
        v21 = GPG_SHORT_START;
        goto LABEL_29;
      }
      goto LABEL_36;
    }
    if ( this->_fShortPhaseStartInitialized )
    {
      determinentDirection = this->_determinentDirection;
      if ( determinentDirection )
        goto LABEL_24;
      v16 = pOutput->y;
      v17 = (float)this->_ptShortPhaseStart.y;
      if ( v16 > (float)this->_ptCrossSlideStart.y )
        goto LABEL_22;
      if ( v16 <= v17 )
      {
LABEL_24:
        if ( determinentDirection != GPD_Y )
          goto LABEL_36;
        v16 = pOutput->x;
        v17 = (float)this->_ptShortPhaseStart.x;
        if ( v16 <= (float)this->_ptCrossSlideStart.x )
        {
          v18 = v16 <= v17;
LABEL_27:
          if ( !v18 )
            goto LABEL_28;
LABEL_36:
          v3 = 0;
LABEL_46:
          if ( (LOBYTE(pOutput->arguments.manipulation.delta.translationX) & 2) != 0
            && (this->_previousCrossSlideState & 2) == 0 )
          {
            this->_tbRailBreakOriginInitialized = TRIBIT_UNDEFINED;
          }
          v26 = pOutput->arguments.tap.count & 2;
          this->_fRailBreakEnabled = v26 != 0;
          if ( !v26 )
            this->_tbRailBreakOriginInitialized = TRIBIT_FALSE;
          if ( v3 )
            this->_previousCrossSlideState = pOutput->arguments.crossSlide.flags;
          goto LABEL_53;
        }
LABEL_22:
        v18 = v17 <= v16;
        goto LABEL_27;
      }
    }
LABEL_28:
    v19 = pOutput->y;
    x = pOutput->x;
    v21 = GPG_NULL_START;
LABEL_29:
    CCrossSlideGestureProvider::_SendGestureDetected(this, v21, x, v19);
    goto LABEL_46;
  }
LABEL_53:
  if ( !this->_fRailBreakEnabled || (lastXValue = this->_lastXValue, lastXValue == 0.0) )
    lastXValue = pOutput->x;
  this->_lastXValue = lastXValue;
  this->_lastYValue = pOutput->y;
  CCrossSlideGestureProvider::_SendMotionDetected(this, lastXValue, pOutput->y);
  if ( v2 )
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  return 0LL;
}
