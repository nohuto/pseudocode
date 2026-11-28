/*
 * XREFs of ?RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x1803C0974
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803BFCCC (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180045CDC (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapLayoutHelpers::RepositionToVerticalTarget(
        const Geometry::CRect *rcStartPos,
        int region,
        SnapLayoutHelpers::Edge target,
        ISnappedWindow *pVerticalTarget,
        Geometry::CRect *prcSnap)
{
  unsigned int v8; // ebx
  unsigned int v9; // edx
  int top; // eax
  int bottom; // eax
  Geometry::CRect rcVertical; // [rsp+20h] [rbp-48h] BYREF
  Geometry::CRect rc; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( target != SuppressExceptions && target != UseSetErrorInfo )
  {
    v8 = -2147024809;
    v9 = 1118;
LABEL_4:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v8);
    return v8;
  }
  rc = *rcStartPos;
  SetRectEmpty(prcSnap);
  pVerticalTarget->GetExtendedFramePosition(pVerticalTarget, &rcVertical);
  if ( Geometry::CRect::IsEmpty(&rcVertical) )
  {
    v8 = -2147418113;
    v9 = 1123;
    goto LABEL_4;
  }
  if ( region > 0 )
  {
    if ( region <= 3 )
    {
      bottom = rcVertical.bottom;
      if ( target == SuppressExceptions )
        bottom = rcVertical.top;
      rc.bottom = bottom;
    }
    else if ( (unsigned int)(region - 5) <= 2 )
    {
      top = rcVertical.bottom;
      if ( target == SuppressExceptions )
        top = rcVertical.top;
      rc.top = top;
    }
  }
  CopyRect(prcSnap, &rc);
  return 0LL;
}
