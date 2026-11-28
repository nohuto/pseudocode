/*
 * XREFs of ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BF65C
 * Callers:
 *     ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802BFDA0 (-s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEX.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7___ @ 0x1802BDFF4 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802BDFF4.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BE958 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802BFAA4 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802BFB3C (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BFBD8 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const INTERACTION_CONTEXT_OUTPUT *pOutput)
{
  float v4; // xmm6_4
  float v5; // xmm7_4
  __m128i v6; // xmm0
  float v7; // xmm1_4
  bool v8; // zf
  int v9; // eax
  unsigned int v10; // esi
  Geometry::CPoint *v11; // rdx
  CCrossSlideGestureProvider *v12; // rcx
  float lastYValue; // xmm2_4
  float lastXValue; // xmm1_4
  GESTURE_PROVIDER_DIRECTION determinentDirection; // eax
  float x; // xmm2_4
  int v17; // eax
  float y; // xmm2_4
  int v19; // eax
  CCrossSlideGestureProvider *v20; // [rsp+68h] [rbp+10h] BYREF
  CCrossSlideGestureProvider **v21; // [rsp+70h] [rbp+18h] BYREF
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7> plambda; // [rsp+78h] [rbp+20h] BYREF

  v4 = pOutput->arguments.manipulation.delta.translationX + pOutput->x;
  v5 = pOutput->arguments.manipulation.delta.translationY + pOutput->y;
  if ( pOutput->interactionId == INTERACTION_ID_MANIPULATION && this->_fRailBreakEnabled )
  {
    if ( this->_tbRailBreakOriginInitialized == TRIBIT_UNDEFINED )
    {
      this->_fRailBreakCrossSlideActive = 0;
      this->_tbRailBreakOriginInitialized = TRIBIT_TRUE;
      this->_ptRailBreakOrigin.x = (int)v4;
      this->_ptRailBreakOrigin.y = (int)v5;
    }
    if ( !this->_fRailBreakCrossSlideActive && this->_tbRailBreakOriginInitialized == TRIBIT_TRUE )
    {
      if ( this->_determinentDirection )
      {
        v6 = _mm_cvtsi32_si128(this->_ptRailBreakOrigin.y);
        v7 = v5;
      }
      else
      {
        v6 = _mm_cvtsi32_si128(this->_ptRailBreakOrigin.x);
        v7 = v4;
      }
      if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v7 - _mm_cvtepi32_ps(v6).m128_f32[0])) & _xmm) >= 157.0 )
      {
        this->_fRailBreakCrossSlideActive = 1;
        CCrossSlideGestureProvider::_SendGestureDetected(this, GPG_LONG_START, v4, v5);
        this->_previousCrossSlideState = CROSS_SLIDE_FLAGS_REARRANGE;
        v8 = this->_htTrackedPointers._rgBuckets == 0LL;
        v21 = &v20;
        plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_983ee716d25d18be0bfcf5d669886c98> > *)&v21;
        v9 = 1;
        v20 = this;
        if ( !v8 )
        {
          v10 = 0;
          do
          {
            if ( v10 >= this->_htTrackedPointers._cBuckets )
              break;
            v11 = (Geometry::CPoint *)&this->_htTrackedPointers._rgBuckets[v10];
            if ( v11->x == 1 )
              v9 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7___(
                     &plambda,
                     (unsigned int *)&v11->y,
                     v11 + 1);
            ++v10;
          }
          while ( v9 );
        }
      }
    }
    if ( this->_fRailBreakCrossSlideActive )
    {
      v12 = this;
      if ( (pOutput->interactionFlags & 2) != 0 )
      {
        CCrossSlideGestureProvider::_CompleteActiveGesture(this);
        CCrossSlideGestureProvider::_StopTrackingPointers(this);
        return;
      }
      this->_lastXValue = v4;
      lastYValue = v5;
      this->_lastYValue = v5;
      lastXValue = v4;
    }
    else
    {
      if ( this->_tbRailBreakOriginInitialized != TRIBIT_TRUE )
        return;
      determinentDirection = this->_determinentDirection;
      if ( determinentDirection )
      {
        if ( determinentDirection == GPD_Y )
        {
          y = (float)this->_ptRailBreakOrigin.y;
          if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v5 - y)) & _xmm) > 25.0 )
          {
            v19 = -25;
            if ( v5 > y )
              v19 = 25;
            this->_lastYValue = (float)((float)((float)((float)(v5 - y) - (float)v19) * 0.15000001)
                                      + (float)this->_ptCrossSlideStart.y);
          }
        }
      }
      else
      {
        x = (float)this->_ptRailBreakOrigin.x;
        if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v4 - x)) & _xmm) > 25.0 )
        {
          v17 = -25;
          if ( v4 > x )
            v17 = 25;
          this->_lastXValue = (float)((float)((float)((float)(v4 - x) - (float)v17) * 0.15000001)
                                    + (float)this->_ptCrossSlideStart.x);
        }
      }
      v12 = this;
      lastYValue = this->_lastYValue;
      lastXValue = this->_lastXValue;
    }
    CCrossSlideGestureProvider::_SendMotionDetected(v12, lastXValue, lastYValue);
  }
}
