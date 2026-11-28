/*
 * XREFs of ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801D37B4
 * Callers:
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x1801D1900 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800A4BD4 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D2DFC (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801D352C (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetScale(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IUIAnimationStoryboard2 *a4,
        unsigned int a5)
{
  double v5; // xmm1_8
  double v6; // xmm2_8
  double v9; // xmm6_8
  int inited; // eax
  __int64 result; // rax
  struct IUIAnimationVariable2 *v12; // rax
  struct IUIAnimationVariable2 *v13; // rcx
  double v14; // xmm2_8
  double v15; // xmm0_8
  double v16[2]; // [rsp+40h] [rbp-48h] BYREF
  double v17[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v9 = v6;
  if ( a5
    && (inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)a1, a2, a3),
        inited < 0) )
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
    v12 = *(struct IUIAnimationVariable2 **)(a1 + 496);
    v16[0] = v5;
    v16[1] = v6;
    result = CDCompAbstractThumbnail::_AddTransition((CDCompAbstractThumbnail *)a1, a5, 1LL, a4, v12, v16, 2u);
    if ( (int)result >= 0 )
    {
      v13 = *(struct IUIAnimationVariable2 **)(a1 + 504);
      if ( v13 )
      {
        v14 = (double)(2 * *(_DWORD *)(a1 + 56));
        v15 = (double)*(int *)(a1 + 52);
        v17[0] = v14 / v5 + (double)*(int *)(a1 + 48);
        v17[1] = v14 / v9 + v15;
        return CDCompAbstractThumbnail::_AddTransition((CDCompAbstractThumbnail *)a1, a5, 1LL, a4, v13, v17, 2u);
      }
    }
  }
  return result;
}
