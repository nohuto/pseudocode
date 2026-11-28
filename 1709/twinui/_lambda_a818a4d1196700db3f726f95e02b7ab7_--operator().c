/*
 * XREFs of _lambda_a818a4d1196700db3f726f95e02b7ab7_::operator() @ 0x1800E3054
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_a818a4d1196700db3f726f95e02b7ab7_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x1800E3040 (--$LambdaCustomPaintProc@V_lambda_a818a4d1196700db3f726f95e02b7ab7_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x1800C4D88 (-_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z.c)
 *     ?_RenderText@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x1800C4E84 (-_RenderText@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_a818a4d1196700db3f726f95e02b7ab7_::operator()(
        ID2D1DeviceContext *pContext,
        tagSIZE size,
        __int64 a3)
{
  ID2D1DeviceContext_vtbl *v4; // rcx
  float v6; // xmm6_4
  __m128i v7; // xmm2
  LANGID ThreadUILanguage; // ax
  HRESULT v9; // eax
  float v11; // xmm2_4
  float v12; // xmm3_4
  D2D_RECT_F labelRect; // [rsp+20h] [rbp-40h] BYREF
  D2D_RECT_F iconRect; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  iconRect.left = 0.0;
  iconRect.top = 0.0;
  v4 = pContext->__vftable;
  v6 = (float)(int)a3;
  v7 = _mm_cvtsi32_si128((unsigned int)v4->Flush);
  labelRect.left = 0.0;
  labelRect.top = 0.0;
  labelRect.right = (float)(int)a3;
  iconRect.right = _mm_cvtepi32_ps(v7).m128_f32[0];
  iconRect.bottom = (float)SHIDWORD(a3);
  labelRect.bottom = (float)SHIDWORD(a3);
  labelRect.left = (float)SLODWORD(v4->RestoreDrawingState) + iconRect.right;
  labelRect.right = (float)(int)a3 - (float)SHIDWORD(v4->RestoreDrawingState);
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
  {
    v11 = iconRect.right - iconRect.left;
    v12 = labelRect.right - labelRect.left;
    iconRect.right = v6 - (float)(iconRect.left - 0.0);
    iconRect.left = iconRect.right - v11;
    labelRect.right = v6 - (float)(labelRect.left - 0.0);
    labelRect.left = labelRect.right - v12;
  }
  CSwitchItemElement::_RenderIcon((CSwitchItemElement *)pContext->__vftable, &iconRect, *(ID2D1DeviceContext **)&size);
  v9 = CSwitchItemElement::_RenderText(
         (CSwitchItemElement *)pContext->__vftable,
         &labelRect,
         *(ID2D1DeviceContext **)&size);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1E6u, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", v9);
  return 0LL;
}
