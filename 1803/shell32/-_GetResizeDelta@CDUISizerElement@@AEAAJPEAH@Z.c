/*
 * XREFs of ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x1804B6934
 * Callers:
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x1804B684C (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x18006D45C (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006D7FC (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006DAEC (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CDUISizerElement::_GetResizeDelta(DirectUI::Element **this, int *a2)
{
  INT v4; // r14d
  int v5; // eax
  HRESULT v6; // ebp
  CDUISizerElement *v7; // rcx
  int v8; // edi
  const struct tagSIZE *Extent; // rsi
  LONG cx; // esi
  INT value; // [rsp+58h] [rbp+10h] BYREF
  struct DirectUI::Value *v13; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  if ( (int)CDUISizerElement::_GetLogicalContainerSize(this, &value) < 0 )
    return (unsigned int)-2147467259;
  v4 = value;
  if ( value <= 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = *((_DWORD *)this + 65);
    v6 = 0;
    if ( v5 )
    {
      v7 = this[40];
      v8 = value - v5;
      if ( v7 )
      {
        if ( v8 > 0 )
        {
          v6 = CDUISizerElement::_ReadSizeFromPropBag(v7, &value);
          if ( v6 >= 0 )
          {
            Extent = DirectUI::Element::GetExtent(*((DirectUI::Element **)this[40] + 37), &v13);
            if ( CDUISizerElement::GetSlidesUpAndDown(this[40]) )
              Extent = (const struct tagSIZE *)((char *)Extent + 4);
            cx = Extent->cx;
            if ( !cx )
              cx = *((_DWORD *)this[40] + 64);
            DirectUI::Value::Release(v13);
            if ( cx < value )
            {
              v8 += cx - value;
              if ( v8 < 0 )
                v8 = 0;
            }
          }
        }
      }
      *a2 = v8 - *((_DWORD *)this + 67);
    }
    *((_DWORD *)this + 67) = 0;
    *((_DWORD *)this + 65) = v4;
  }
  return (unsigned int)v6;
}
