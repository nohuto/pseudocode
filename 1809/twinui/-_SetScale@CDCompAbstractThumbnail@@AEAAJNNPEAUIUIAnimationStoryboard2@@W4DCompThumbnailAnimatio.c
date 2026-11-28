/*
 * XREFs of ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801D7098
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D40F0 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x1801D4620 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801D56C0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D65EC (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801D6E64 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetScale(
        __int64 a1,
        double a2,
        double a3,
        struct IUIAnimationStoryboard2 *a4,
        unsigned int a5)
{
  int inited; // eax
  __int64 result; // rax
  struct IUIAnimationVariable2 *v10; // rax
  struct IUIAnimationVariable2 *v11; // rcx
  double v12; // xmm2_8
  double v13; // xmm0_8
  double v14[2]; // [rsp+40h] [rbp-48h] BYREF
  double v15[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a5
    && (inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)a1), inited < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x712,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)inited);
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)a1);
    return 2147942414LL;
  }
  else
  {
    v10 = *(struct IUIAnimationVariable2 **)(a1 + 496);
    v14[0] = a2;
    v14[1] = a3;
    result = CDCompAbstractThumbnail::_AddTransition((CDCompAbstractThumbnail *)a1, a5, 1LL, a4, v10, v14, 2u);
    if ( (int)result >= 0 )
    {
      v11 = *(struct IUIAnimationVariable2 **)(a1 + 504);
      if ( v11 )
      {
        v12 = (double)(2 * *(_DWORD *)(a1 + 56));
        v13 = (double)*(int *)(a1 + 52);
        v15[0] = v12 / a2 + (double)*(int *)(a1 + 48);
        v15[1] = v12 / a3 + v13;
        return CDCompAbstractThumbnail::_AddTransition((CDCompAbstractThumbnail *)a1, a5, 1LL, a4, v11, v15, 2u);
      }
    }
  }
  return result;
}
