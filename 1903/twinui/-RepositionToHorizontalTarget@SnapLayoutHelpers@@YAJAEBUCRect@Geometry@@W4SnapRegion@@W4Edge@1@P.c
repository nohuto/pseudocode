/*
 * XREFs of ?RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x1803C0860
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803BFCCC (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180045CDC (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapLayoutHelpers::RepositionToHorizontalTarget(
        const Geometry::CRect *rcStartPos,
        int region,
        SnapLayoutHelpers::Edge target,
        ISnappedWindow *pHorizontalTarget,
        Geometry::CRect *prcSnap)
{
  unsigned int v8; // ebx
  unsigned int v9; // edx
  int left; // eax
  int right; // eax
  Geometry::CRect rcHorizontal; // [rsp+20h] [rbp-48h] BYREF
  Geometry::CRect rc; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)(target - 2) > 1 )
  {
    v8 = -2147024809;
    v9 = 1087;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v8);
    return v8;
  }
  rc = *rcStartPos;
  SetRectEmpty(prcSnap);
  pHorizontalTarget->GetExtendedFramePosition(pHorizontalTarget, &rcHorizontal);
  if ( Geometry::CRect::IsEmpty(&rcHorizontal) )
  {
    v8 = -2147418113;
    v9 = 1092;
    goto LABEL_3;
  }
  if ( region == 1 )
    goto LABEL_11;
  if ( region > 2 )
  {
    if ( region <= 5 )
    {
      right = rcHorizontal.right;
      if ( target == ForceExceptions )
        right = rcHorizontal.left;
      rc.left = right;
      goto LABEL_14;
    }
    if ( region > 6 && region <= 8 )
    {
LABEL_11:
      left = rcHorizontal.right;
      if ( target == ForceExceptions )
        left = rcHorizontal.left;
      rc.right = left;
    }
  }
LABEL_14:
  CopyRect(prcSnap, &rc);
  return 0LL;
}
