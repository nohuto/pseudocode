/*
 * XREFs of ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801DE5B8
 * Callers:
 *     ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x1801DE380 (-ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801DF068 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801E0860 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x1801E3088 (-MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA-AUCRect@Geometry@@I_NW4BadgeExpansionType@@.c)
 * Callees:
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18017AB98 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

void __fastcall BadgeWindowMetrics::ConvertToPhysicalMetrics(BadgeWindowMetrics *this, int a2)
{
  int *v4; // rax
  __int64 v5; // r8
  int *v6; // rdi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = *(_QWORD *)Geometry::CSize::MulDiv(&v7, (int *)this, a2, 100);
  *((_QWORD *)this + 1) = *(_QWORD *)Geometry::CSize::MulDiv(&v7, (int *)this + 2, a2, 100);
  v4 = Geometry::CSize::MulDiv(&v7, (int *)this + 4, a2, 100);
  v5 = 4LL;
  *((_QWORD *)this + 2) = *(_QWORD *)v4;
  v6 = (int *)((char *)this + 24);
  do
  {
    *v6 = a2 * *v6 / 100;
    ++v6;
    --v5;
  }
  while ( v5 );
}
