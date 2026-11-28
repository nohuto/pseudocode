/*
 * XREFs of ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803BEFF4
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803BEED0 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x1803B9428 (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(
        SnapRegion region,
        const SnapLayoutHelpers::SNAP_TARGET_METRICS *pMetrics,
        IImmersiveMonitor *pMonitor,
        SnapLayoutHelpers::SNAP_TARGET_DATA *pInfo)
{
  IImmersiveMonitor_vtbl *v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // r11d
  unsigned int v11; // ebx
  float left; // xmm7_4
  float top; // xmm8_4
  float v15; // xmm9_4
  float v16; // xmm5_4
  float v17; // xmm10_4
  float v18; // xmm6_4
  float right; // xmm3_4
  float bottom; // xmm4_4
  float v21; // xmm11_4
  float v22; // xmm12_4
  int v23; // r8d
  float v24; // xmm10_4
  float v25; // xmm2_4
  int v26; // edx
  __m128i v27; // xmm11
  float v28; // xmm9_4
  float v29; // xmm2_4
  float mouseTargetEdgeMargins; // xmm0_4
  float v31; // xmm1_4
  Geometry::CRect rcWorkArea_8; // [rsp+28h] [rbp-59h] OVERLAPPED BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset(pInfo);
  v8 = pMonitor->__vftable;
  rcWorkArea_8 = 0LL;
  v9 = v8->GetWorkArea(pMonitor, &rcWorkArea_8);
  v10 = 0;
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x33Au, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v9);
    return v11;
  }
  left = (float)rcWorkArea_8.left;
  top = (float)rcWorkArea_8.top;
  v15 = (float)rcWorkArea_8.left;
  v16 = (float)rcWorkArea_8.left;
  v17 = (float)rcWorkArea_8.top;
  v18 = (float)rcWorkArea_8.top;
  right = (float)rcWorkArea_8.right;
  bottom = (float)rcWorkArea_8.bottom;
  v21 = (float)rcWorkArea_8.right;
  v22 = (float)rcWorkArea_8.bottom;
  switch ( region )
  {
    case None:
      return (unsigned int)-2147467259;
    case SuppressExceptions:
      v26 = rcWorkArea_8.right - rcWorkArea_8.left;
      v17 = (float)rcWorkArea_8.top;
      v18 = (float)rcWorkArea_8.top;
      v27 = _mm_cvtsi32_si128(rcWorkArea_8.left + pMetrics->cornerTargetMetrics.cxMouseTarget);
      v22 = (float)(rcWorkArea_8.top + pMetrics->cornerTargetMetrics.cyMouseTarget);
      bottom = (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->cornerTargetMetrics.cyTouchTargetRatio)
             + top;
      goto LABEL_22;
    case ForceExceptions:
      mouseTargetEdgeMargins = (float)pMetrics->horizontalTargetMetrics.mouseTargetEdgeMargins;
      v31 = (float)(rcWorkArea_8.right - rcWorkArea_8.left) * pMetrics->horizontalTargetMetrics.touchTargetMargins;
      v25 = 0.0;
      v17 = top + 0.0;
      bottom = (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top)
                     * pMetrics->horizontalTargetMetrics.touchTargetSize)
             + top;
      v15 = mouseTargetEdgeMargins + left;
      v18 = top + 0.0;
      v21 = right - mouseTargetEdgeMargins;
      v22 = (float)(rcWorkArea_8.top + pMetrics->horizontalTargetMetrics.mouseTargetSize) - 0.0;
      v16 = v31 + left;
      right = right - v31;
      goto LABEL_14;
    case ForceExceptions|SuppressExceptions:
      v17 = (float)rcWorkArea_8.top;
      v21 = (float)rcWorkArea_8.right;
      v18 = (float)rcWorkArea_8.top;
      v16 = right
          - (float)((float)(rcWorkArea_8.right - rcWorkArea_8.left) * pMetrics->cornerTargetMetrics.cxTouchTargetRatio);
      v15 = (float)(rcWorkArea_8.right - pMetrics->cornerTargetMetrics.cxMouseTarget);
      bottom = (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->cornerTargetMetrics.cyTouchTargetRatio)
             + top;
      v22 = (float)(rcWorkArea_8.top + pMetrics->cornerTargetMetrics.cyMouseTarget);
      break;
    case UseSetErrorInfo:
      v23 = rcWorkArea_8.bottom - rcWorkArea_8.top;
      v24 = (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
      v21 = right - 0.0;
      v22 = bottom - v24;
      right = right - 0.0;
      v15 = (float)(rcWorkArea_8.right - pMetrics->verticalTargetMetrics.mouseTargetSize) + 0.0;
      v16 = (float)((float)rcWorkArea_8.right
                  - (float)((float)(rcWorkArea_8.right - rcWorkArea_8.left)
                          * pMetrics->verticalTargetMetrics.touchTargetSize))
          + 0.0;
      goto LABEL_13;
    case UseSetErrorInfo|SuppressExceptions:
      v21 = (float)rcWorkArea_8.right;
      v22 = (float)rcWorkArea_8.bottom;
      v15 = (float)(rcWorkArea_8.right - pMetrics->cornerTargetMetrics.cxMouseTarget);
      v16 = right
          - (float)((float)(rcWorkArea_8.right - rcWorkArea_8.left) * pMetrics->cornerTargetMetrics.cxTouchTargetRatio);
      v17 = (float)(rcWorkArea_8.bottom - pMetrics->cornerTargetMetrics.cyMouseTarget);
      v18 = bottom
          - (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->cornerTargetMetrics.cyTouchTargetRatio);
      break;
    case UseSetErrorInfo|ForceExceptions:
      v28 = (float)pMetrics->horizontalTargetMetrics.mouseTargetEdgeMargins;
      v21 = right - v28;
      v15 = v28 + left;
      v29 = (float)(rcWorkArea_8.right - rcWorkArea_8.left) * pMetrics->horizontalTargetMetrics.touchTargetMargins;
      v22 = bottom - 0.0;
      right = right - v29;
      v17 = (float)(rcWorkArea_8.bottom - pMetrics->horizontalTargetMetrics.mouseTargetSize) + 0.0;
      v16 = v29 + left;
      bottom = bottom - 0.0;
      v18 = (float)((float)rcWorkArea_8.bottom
                  - (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top)
                          * pMetrics->horizontalTargetMetrics.touchTargetSize))
          + 0.0;
      break;
    case UseSetErrorInfo|ForceExceptions|SuppressExceptions:
      v22 = (float)rcWorkArea_8.bottom;
      v26 = rcWorkArea_8.right - rcWorkArea_8.left;
      v17 = (float)(rcWorkArea_8.bottom - pMetrics->cornerTargetMetrics.cyMouseTarget);
      v27 = _mm_cvtsi32_si128(rcWorkArea_8.left + pMetrics->cornerTargetMetrics.cxMouseTarget);
      v18 = bottom
          - (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->cornerTargetMetrics.cyTouchTargetRatio);
LABEL_22:
      v16 = (float)rcWorkArea_8.left;
      LODWORD(v21) = _mm_cvtepi32_ps(v27).m128_u32[0];
      v15 = (float)rcWorkArea_8.left;
      right = (float)((float)v26 * pMetrics->cornerTargetMetrics.cxTouchTargetRatio) + left;
      break;
    case SuppressSetErrorInfo:
      v15 = left + 0.0;
      v23 = rcWorkArea_8.bottom - rcWorkArea_8.top;
      v16 = left + 0.0;
      v22 = bottom - (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
      v24 = (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
      v21 = (float)(rcWorkArea_8.left + pMetrics->verticalTargetMetrics.mouseTargetSize) - 0.0;
      right = (float)((float)((float)(rcWorkArea_8.right - rcWorkArea_8.left)
                            * pMetrics->verticalTargetMetrics.touchTargetSize)
                    + left)
            - 0.0;
LABEL_13:
      v17 = v24 + top;
      v25 = (float)v23 * pMetrics->verticalTargetMetrics.touchTargetMargins;
      v18 = v25 + top;
LABEL_14:
      bottom = bottom - v25;
      break;
  }
  pInfo->snapRegion = region;
  rcWorkArea_8.left = (int)v15;
  rcWorkArea_8.top = (int)v17;
  rcWorkArea_8.right = (int)v21;
  rcWorkArea_8.bottom = (int)v22;
  pInfo->rcMouseHitTest = rcWorkArea_8;
  rcWorkArea_8.left = (int)v16;
  rcWorkArea_8.top = (int)v18;
  rcWorkArea_8.right = (int)right;
  rcWorkArea_8.bottom = (int)bottom;
  pInfo->rcTouchHitTest = rcWorkArea_8;
  return v10;
}
