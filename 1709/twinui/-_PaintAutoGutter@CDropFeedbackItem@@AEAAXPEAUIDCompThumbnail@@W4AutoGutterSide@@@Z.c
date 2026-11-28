/*
 * XREFs of ?_PaintAutoGutter@CDropFeedbackItem@@AEAAXPEAUIDCompThumbnail@@W4AutoGutterSide@@@Z @ 0x18045D5B8
 * Callers:
 *     ?_RegisterAutoGutter@CDropFeedbackItem@@AEAAJW4AutoGutterSide@@AEBUCRect@Geometry@@@Z @ 0x18045D5F4 (-_RegisterAutoGutter@CDropFeedbackItem@@AEAAJW4AutoGutterSide@@AEBUCRect@Geometry@@@Z.c)
 *     ?_UpdateAutoGutter@CDropFeedbackItem@@AEAAXKAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@@Z @ 0x18045DB1C (-_UpdateAutoGutter@CDropFeedbackItem@@AEAAXKAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDropFeedbackItem::_PaintAutoGutter(
        CDropFeedbackItem *this,
        IDCompThumbnail *pGutterThumbnail,
        AutoGutterSide ags)
{
  IDCompThumbnail_vtbl *v3; // rax
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+20h] [rbp-28h] BYREF
  CDropFeedbackItem *v5; // [rsp+28h] [rbp-20h]
  AutoGutterSide v6; // [rsp+30h] [rbp-18h]

  scaleFactor = this->_layoutEnv.scaleFactor;
  v3 = pGutterThumbnail->__vftable;
  v5 = this;
  v6 = ags;
  v3->CustomPaint(
    pGutterThumbnail,
    (void (__fastcall *)(HDC__ *, const tagSIZE *, __int64))LambdaCustomPaintProc<_lambda_96edf2fb798d729d000c76ff579fff9f_,HDC__ *>,
    (__int64)&scaleFactor);
}
