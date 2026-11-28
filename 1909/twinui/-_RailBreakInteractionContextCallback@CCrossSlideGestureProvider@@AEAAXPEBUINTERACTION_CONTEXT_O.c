/*
 * XREFs of ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802AF11C
 * Callers:
 *     ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802AF8B0 (-s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEX.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___ @ 0x1802AD6DC (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802AE2B8 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802AF594 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802AF634 (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802AF6D8 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  float v4; // xmm6_4
  float v5; // xmm7_4
  __m128i v6; // xmm0
  float v7; // xmm1_4
  bool v8; // zf
  int v9; // eax
  unsigned int v10; // esi
  _DWORD *v11; // rdx
  CCrossSlideGestureProvider *v12; // rcx
  float v13; // xmm2_4
  float v14; // xmm1_4
  int v15; // eax
  float v16; // xmm2_4
  int v17; // eax
  float v18; // xmm2_4
  int v19; // eax
  CCrossSlideGestureProvider *v20; // [rsp+68h] [rbp+10h] BYREF
  CCrossSlideGestureProvider **v21; // [rsp+70h] [rbp+18h] BYREF
  CCrossSlideGestureProvider ***v22; // [rsp+78h] [rbp+20h] BYREF

  v4 = *((float *)a2 + 5) + *((float *)a2 + 3);
  v5 = *((float *)a2 + 6) + *((float *)a2 + 4);
  if ( *(_DWORD *)a2 != 1 || !*((_BYTE *)this + 96) )
    return;
  if ( !*((_DWORD *)this + 30) )
  {
    *((_BYTE *)this + 124) = 0;
    *((_DWORD *)this + 30) = 1;
    *((_DWORD *)this + 28) = (int)v4;
    *((_DWORD *)this + 29) = (int)v5;
LABEL_7:
    if ( *((_DWORD *)this + 84) )
    {
      v6 = _mm_cvtsi32_si128(*((_DWORD *)this + 29));
      v7 = v5;
    }
    else
    {
      v6 = _mm_cvtsi32_si128(*((_DWORD *)this + 28));
      v7 = v4;
    }
    if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v7 - _mm_cvtepi32_ps(v6).m128_f32[0])) & _xmm) >= 157.0 )
    {
      *((_BYTE *)this + 124) = 1;
      CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
      *((_DWORD *)this + 12) = 4;
      v8 = *((_QWORD *)this + 27) == 0LL;
      v21 = &v20;
      v22 = &v21;
      v9 = 1;
      v20 = this;
      if ( !v8 )
      {
        v10 = 0;
        do
        {
          if ( v10 >= *((_DWORD *)this + 51) )
            break;
          v11 = (_DWORD *)(*((_QWORD *)this + 27) + 16LL * v10);
          if ( *v11 == 1 )
            v9 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
                   (__int64 ***)&v22,
                   v11 + 1);
          ++v10;
        }
        while ( v9 );
      }
    }
    goto LABEL_17;
  }
  if ( !*((_BYTE *)this + 124) && *((_DWORD *)this + 30) == 1 )
    goto LABEL_7;
LABEL_17:
  if ( *((_BYTE *)this + 124) )
  {
    v12 = this;
    if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
    {
      CCrossSlideGestureProvider::_CompleteActiveGesture(this);
      CCrossSlideGestureProvider::_StopTrackingPointers(this);
      return;
    }
    *((double *)this + 7) = v4;
    v13 = v5;
    *((double *)this + 8) = v5;
    v14 = v4;
  }
  else
  {
    if ( *((_DWORD *)this + 30) != 1 )
      return;
    v15 = *((_DWORD *)this + 84);
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        v18 = (float)*((int *)this + 29);
        if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v5 - v18)) & _xmm) > 25.0 )
        {
          v19 = -25;
          if ( v5 > v18 )
            v19 = 25;
          *((double *)this + 8) = (float)((float)((float)((float)(v5 - v18) - (float)v19) * 0.15000001)
                                        + (float)*((int *)this + 23));
        }
      }
    }
    else
    {
      v16 = (float)*((int *)this + 28);
      if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v4 - v16)) & _xmm) > 25.0 )
      {
        v17 = -25;
        if ( v4 > v16 )
          v17 = 25;
        *((double *)this + 7) = (float)((float)((float)((float)(v4 - v16) - (float)v17) * 0.15000001)
                                      + (float)*((int *)this + 22));
      }
    }
    v12 = this;
    v13 = *((double *)this + 8);
    v14 = *((double *)this + 7);
  }
  CCrossSlideGestureProvider::_SendMotionDetected(v12, v14, v13);
}
