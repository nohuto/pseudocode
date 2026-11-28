/*
 * XREFs of ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803BDEB0
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803B7D50 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803BE958 (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImm.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803BECAC (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x1803B8408 (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x1803BDDD8 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 *     ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803BDFD4 (-ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRIC.c)
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x1803BEB70 (-ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_ME.c)
 */

__int64 __fastcall SnapLayoutHelpers::ComputeSnapTargetDataForRegion(
        unsigned int a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  enum _TABLETMODESTATE *v7; // rdx
  SnapLayoutHelpers *v8; // rcx
  __int128 *v9; // rbp
  int v10; // ebx
  __int64 v11; // rdx
  __int64 result; // rax
  __int64 v13; // rax
  __int128 v14; // xmm1
  __int64 v15; // r8
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF
  __int128 v19; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset((SnapLayoutHelpers::SNAP_TARGET_DATA *)a4);
  v9 = &xmmword_1805CFDE0;
  if ( !SnapLayoutHelpers::AreQuadrantsEnabled(v8, v7) )
    v9 = &xmmword_1805CFE10;
  v10 = SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(a1, v9, a3, a4);
  if ( v10 < 0 )
  {
    v11 = 801LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v13 = *a3;
  v20[0] = 0LL;
  v20[1] = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v13 + 72))(a3, v20);
  if ( v10 < 0 )
  {
    v11 = 805LL;
    goto LABEL_5;
  }
  v14 = *(_OWORD *)(a4 + 4);
  v18 = *(_OWORD *)(a4 + 20);
  v19 = v14;
  SnapLayoutHelpers::ExtendToMonitorEdges(v20, a1, v9, &v18);
  SnapLayoutHelpers::ExtendToMonitorEdges(v20, a1, v15, &v19);
  v16 = v18;
  *(_DWORD *)a4 = a1;
  result = 0LL;
  v17 = v19;
  *(_OWORD *)(a4 + 20) = v16;
  *(_OWORD *)(a4 + 4) = v17;
  return result;
}
