/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18027EF4C
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18027FA00 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___ @ 0x18027E060 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___ @ 0x18027E0F4 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_18027E0F4.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___ @ 0x18027E120 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_18027E120.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18027E5F0 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18027F700 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x18027F7A0 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x18027F840 (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18027F908 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  char v2; // r15
  char v3; // si
  CCrossSlideGestureProvider *v5; // rbx
  int v6; // eax
  BOOL v7; // ecx
  __int64 v8; // rax
  unsigned int v9; // r14d
  __int64 v10; // rdx
  int v11; // ecx
  unsigned int v12; // r14d
  _DWORD *v13; // rdx
  int v14; // eax
  int v15; // ecx
  float v16; // xmm1_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  BOOL v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  bool v23; // zf
  int v24; // eax
  unsigned int v25; // r14d
  _DWORD *v26; // rdx
  int v27; // ecx
  int v28; // ecx
  double v29; // xmm1_8
  CCrossSlideGestureProvider *v31; // [rsp+58h] [rbp+38h] BYREF
  CCrossSlideGestureProvider **v32; // [rsp+60h] [rbp+40h] BYREF
  CCrossSlideGestureProvider ***v33; // [rsp+68h] [rbp+48h] BYREF

  v2 = 0;
  v3 = 1;
  v5 = this;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    *((_BYTE *)this + 356) = 1;
    v6 = (int)*((float *)a2 + 4);
    v31 = this;
    *((_DWORD *)this + 23) = v6;
    *((_DWORD *)this + 22) = (int)*((float *)a2 + 3);
    v32 = &v31;
    v7 = 1;
    v33 = &v32;
    v8 = *((_QWORD *)v5 + 27);
    if ( v8 )
    {
      v9 = 0;
      do
      {
        if ( v9 >= *((_DWORD *)v5 + 51) )
          break;
        v8 = *((_QWORD *)v5 + 27);
        v10 = v8 + 16LL * v9;
        if ( *(_DWORD *)v10 == 1 )
        {
          v7 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___(
                 &v33,
                 (unsigned int *)(v10 + 4),
                 (_QWORD *)(v10 + 8));
          v8 = *((_QWORD *)v5 + 27);
        }
        ++v9;
      }
      while ( v7 );
    }
    LOBYTE(v31) = 0;
    v32 = &v31;
    v33 = &v32;
    v11 = 1;
    if ( v8 )
    {
      v12 = 0;
      do
      {
        if ( v12 >= *((_DWORD *)v5 + 51) )
          break;
        v13 = (_DWORD *)(*((_QWORD *)v5 + 27) + 16LL * v12);
        if ( *v13 == 1 )
          v11 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___(
                  (__int64)&v33,
                  v13 + 1);
        ++v12;
      }
      while ( v11 );
    }
    CCrossSlideGestureProvider::_SendGestureDetected(v5, 0LL);
    CCrossSlideGestureProvider::_SendGestureDetected(v5, 1LL);
    return 0LL;
  }
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(v5);
    return 0LL;
  }
  v14 = *((_DWORD *)a2 + 5);
  if ( v14 != *((_DWORD *)this + 12) )
  {
    if ( v14 )
    {
      if ( (v14 & 1) == 0 || (*((_BYTE *)this + 48) & 1) != 0 )
      {
        if ( (v14 & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
          if ( *((_BYTE *)v5 + 359) )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(v5);
            v2 = 1;
          }
          else
          {
            v23 = *((_QWORD *)v5 + 27) == 0LL;
            v32 = &v31;
            v33 = &v32;
            v24 = 1;
            v31 = v5;
            if ( !v23 )
            {
              v25 = 0;
              do
              {
                if ( v25 >= *((_DWORD *)v5 + 51) )
                  break;
                v26 = (_DWORD *)(*((_QWORD *)v5 + 27) + 16LL * v25);
                if ( *v26 == 1 )
                  v24 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
                          (__int64 ***)&v33,
                          v26 + 1);
                ++v25;
              }
              while ( v24 );
            }
          }
        }
        goto LABEL_50;
      }
      if ( *((int *)this + 85) >= 0 )
      {
        if ( !*((_BYTE *)this + 72) )
        {
          *((_DWORD *)this + 19) = (int)*((float *)a2 + 3);
          v22 = (int)*((float *)a2 + 4);
          *((_BYTE *)this + 72) = 1;
          *((_DWORD *)this + 20) = v22;
        }
        v21 = 4LL;
        goto LABEL_33;
      }
      goto LABEL_40;
    }
    if ( *((_BYTE *)this + 72) )
    {
      v15 = *((_DWORD *)this + 84);
      if ( !v15 )
      {
        v16 = *((float *)a2 + 4);
        v17 = (float)*((int *)v5 + 20);
        if ( v16 <= (float)*((int *)v5 + 23) )
        {
          if ( v16 > v17 )
            goto LABEL_32;
          v14 = 0;
        }
        else
        {
          LOBYTE(v14) = v17 > v16;
        }
        if ( v14 )
          goto LABEL_32;
      }
      if ( v15 != 1 )
        goto LABEL_40;
      v18 = *((float *)a2 + 3);
      v19 = (float)*((int *)v5 + 19);
      if ( v18 > (float)*((int *)v5 + 22) )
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
        v27 = *((_DWORD *)a2 + 5);
        if ( (v27 & 2) != 0 && (*((_BYTE *)v5 + 48) & 2) == 0 )
        {
          *((_DWORD *)v5 + 30) = 0;
          v27 = *((_DWORD *)a2 + 5);
        }
        v28 = v27 & 2;
        *((_BYTE *)v5 + 96) = v28 != 0;
        if ( !v28 )
          *((_DWORD *)v5 + 30) = 2;
        if ( v3 )
          *((_DWORD *)v5 + 12) = *((_DWORD *)a2 + 5);
        goto LABEL_57;
      }
    }
LABEL_32:
    this = v5;
    v21 = 1LL;
LABEL_33:
    CCrossSlideGestureProvider::_SendGestureDetected(this, v21);
    goto LABEL_50;
  }
LABEL_57:
  if ( !*((_BYTE *)v5 + 96) || (v29 = *((double *)v5 + 7), v29 == 0.0) )
    v29 = *((float *)a2 + 3);
  *((double *)v5 + 7) = v29;
  *((double *)v5 + 8) = *((float *)a2 + 4);
  CCrossSlideGestureProvider::_SendMotionDetected(v5, v29, *((float *)a2 + 4));
  if ( v2 )
    CCrossSlideGestureProvider::_ResetGestureDetection(v5);
  return 0LL;
}
