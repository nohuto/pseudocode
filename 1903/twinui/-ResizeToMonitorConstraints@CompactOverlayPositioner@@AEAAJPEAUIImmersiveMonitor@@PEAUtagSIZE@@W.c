/*
 * XREFs of ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019E02C
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18019AC94 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019E1C0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x18019B850 (-GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiv.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18019D698 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::ResizeToMonitorConstraints(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        tagSIZE *size,
        ViewModePreferencesHelpers::CompactOverlaySizeConstraints sizeConstraints)
{
  HRESULT CompactOverlayExpandedSizeConstraintsForMonitor; // ebx
  unsigned int v7; // edx
  int cx; // r8d
  int v10; // ecx
  int v11; // r9d
  int v12; // ecx
  int v13; // ecx
  int cy; // edx
  int v15; // r9d
  int v16; // ecx
  int v17; // eax
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  unsigned int dpiY; // [rsp+30h] [rbp-30h] BYREF
  tagSIZE maxSizePhysical; // [rsp+38h] [rbp-28h] BYREF
  tagSIZE minSizeLogical; // [rsp+40h] [rbp-20h] BYREF
  tagSIZE maxSizeLogical; // [rsp+48h] [rbp-18h] BYREF
  Geometry::CSize scaledMinSizeLogical; // [rsp+50h] [rbp-10h] BYREF
  Geometry::CSize scaledMaxSizeLogical; // [rsp+58h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  unsigned int dpi; // [rsp+88h] [rbp+28h] BYREF

  if ( sizeConstraints == SuppressPotential )
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                                                        this,
                                                        monitor,
                                                        &minSizeLogical,
                                                        &maxSizeLogical,
                                                        &maxSizePhysical);
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v7 = 1179;
      goto LABEL_6;
    }
  }
  else
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = this->GetCompactOverlaySizeConstraintsForMonitor(
                                                        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>,
                                                        monitor,
                                                        &minSizeLogical,
                                                        &maxSizeLogical,
                                                        &maxSizePhysical);
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v7 = 1183;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        CompactOverlayExpandedSizeConstraintsForMonitor);
      return (unsigned int)CompactOverlayExpandedSizeConstraintsForMonitor;
    }
  }
  CompactOverlayExpandedSizeConstraintsForMonitor = monitor->GetEffectiveDpi(monitor, &dpi, &dpiY);
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v7 = 1189;
    goto LABEL_6;
  }
  Geometry::CSize::MulDiv(&scaledMinSizeLogical, &minSizeLogical, dpi, 96);
  Geometry::CSize::MulDiv(&scaledMaxSizeLogical, &maxSizeLogical, dpi, 96);
  cx = size->cx;
  v10 = size->cx;
  if ( scaledMinSizeLogical.cx > size->cx )
    v10 = scaledMinSizeLogical.cx;
  if ( scaledMaxSizeLogical.cx >= v10 )
  {
    v11 = size->cx;
    if ( scaledMinSizeLogical.cx > cx )
      v11 = scaledMinSizeLogical.cx;
  }
  else
  {
    v11 = scaledMaxSizeLogical.cx;
  }
  v12 = maxSizePhysical.cx;
  if ( maxSizePhysical.cx >= v11 )
  {
    v13 = size->cx;
    if ( scaledMinSizeLogical.cx > cx )
      v13 = scaledMinSizeLogical.cx;
    if ( scaledMaxSizeLogical.cx >= v13 )
    {
      if ( scaledMinSizeLogical.cx > cx )
        cx = scaledMinSizeLogical.cx;
      v12 = cx;
    }
    else
    {
      v12 = scaledMaxSizeLogical.cx;
    }
  }
  cy = scaledMinSizeLogical.cy;
  v15 = scaledMaxSizeLogical.cy;
  size->cx = v12;
  v16 = size->cy;
  v17 = v16;
  if ( cy > v16 )
    v17 = cy;
  if ( v15 >= v17 )
  {
    v18 = size->cy;
    if ( cy > v16 )
      v18 = cy;
  }
  else
  {
    v18 = v15;
  }
  v19 = maxSizePhysical.cy;
  if ( maxSizePhysical.cy >= v18 )
  {
    v20 = size->cy;
    if ( cy > v16 )
      v20 = cy;
    if ( v15 >= v20 )
    {
      if ( cy > v16 )
        v16 = cy;
      v19 = v16;
    }
    else
    {
      v19 = v15;
    }
  }
  size->cy = v19;
  return 0LL;
}
