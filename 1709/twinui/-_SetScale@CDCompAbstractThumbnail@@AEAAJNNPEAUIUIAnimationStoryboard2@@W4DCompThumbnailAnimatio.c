/*
 * XREFs of ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x18015E628
 * Callers:
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x18022D7D0 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800C73F8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1800C7E44 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18015E768 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetScale(
        CDCompAbstractThumbnail *this,
        long double scaleX,
        long double scaleY,
        IUIAnimationStoryboard2 *pStoryboard,
        DCompThumbnailAnimation animation)
{
  __int64 v5; // rdx
  IUIAnimationVariable2 **v6; // r8
  HRESULT inited; // eax
  __int64 result; // rax
  IUIAnimationVariable2 *pVariable; // rax
  IUIAnimationVariable2 *ptr; // rcx
  double v14; // xmm2_8
  double cy; // xmm0_8
  long double rgScale[2]; // [rsp+40h] [rbp-48h] BYREF
  long double rgBorderScaleValues[2]; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  if ( animation && (inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(this, v5, v6), inited < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x702u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      inited);
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables(this);
    return 2147942414LL;
  }
  else
  {
    pVariable = this->_spScaleAnimationVariable.ptr_;
    rgScale[0] = scaleX;
    rgScale[1] = scaleY;
    result = CDCompAbstractThumbnail::_AddTransition(
               this,
               (unsigned int)animation,
               1LL,
               pStoryboard,
               pVariable,
               rgScale,
               2u);
    if ( (int)result >= 0 )
    {
      ptr = this->_spBorderScaleAnimationVariable.ptr_;
      if ( ptr )
      {
        v14 = (double)(2 * this->_cxBorder);
        cy = (double)this->_sizeUnscaled.cy;
        rgBorderScaleValues[0] = v14 / scaleX + (double)this->_sizeUnscaled.cx;
        rgBorderScaleValues[1] = v14 / scaleY + cy;
        return CDCompAbstractThumbnail::_AddTransition(
                 this,
                 (unsigned int)animation,
                 1LL,
                 pStoryboard,
                 ptr,
                 rgBorderScaleValues,
                 2u);
      }
    }
  }
  return result;
}
