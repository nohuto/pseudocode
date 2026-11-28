/*
 * XREFs of ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x1803C0360
 * Callers:
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x1803BF6D8 (-DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV-$CCoSimpleArray@V-$ComPtr@UISnappe.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180045CDC (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsBetterFillRule@SnapLayoutHelpers@@YA_NW4FillRule@1@0@Z @ 0x1803C0444 (-IsBetterFillRule@SnapLayoutHelpers@@YA_NW4FillRule@1@0@Z.c)
 */

char __fastcall SnapLayoutHelpers::IsBetterFillCandidate(
        ISnappedWindow *pWindow1,
        SnapLayoutHelpers::FillRule fillRule1,
        SnapLayoutHelpers::Edge edge1,
        ISnappedWindow *pWindow2,
        SnapLayoutHelpers::FillRule fillRule2)
{
  char v5; // di
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  bool v11; // zf
  bool v12; // sf
  bool v13; // of
  bool v14; // sf
  bool v15; // of
  Geometry::CRect rcWindowPos2; // [rsp+20h] [rbp-30h] BYREF
  Geometry::CRect rcWindowPos1; // [rsp+30h] [rbp-20h] BYREF

  v5 = 0;
  if ( !pWindow1 )
    return 1;
  if ( fillRule1 != fillRule2 )
    return SnapLayoutHelpers::IsBetterFillRule(fillRule1, fillRule2);
  pWindow1->GetExtendedFramePosition(pWindow1, &rcWindowPos1);
  pWindow2->GetExtendedFramePosition(pWindow2, &rcWindowPos2);
  if ( !Geometry::CRect::IsEmpty(&rcWindowPos1) && !Geometry::CRect::IsEmpty(&rcWindowPos2) )
  {
    v8 = edge1 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
            return v5;
          v13 = __OFSUB__(rcWindowPos1.bottom, rcWindowPos2.bottom);
          v11 = rcWindowPos1.bottom == rcWindowPos2.bottom;
          v12 = rcWindowPos1.bottom - rcWindowPos2.bottom < 0;
        }
        else
        {
          v13 = __OFSUB__(rcWindowPos1.right, rcWindowPos2.right);
          v11 = rcWindowPos1.right == rcWindowPos2.right;
          v12 = rcWindowPos1.right - rcWindowPos2.right < 0;
        }
        return !(v12 ^ v13 | v11);
      }
      v15 = __OFSUB__(rcWindowPos1.left, rcWindowPos2.left);
      v14 = rcWindowPos1.left - rcWindowPos2.left < 0;
    }
    else
    {
      v15 = __OFSUB__(rcWindowPos1.top, rcWindowPos2.top);
      v14 = rcWindowPos1.top - rcWindowPos2.top < 0;
    }
    return v14 ^ v15;
  }
  return v5;
}
