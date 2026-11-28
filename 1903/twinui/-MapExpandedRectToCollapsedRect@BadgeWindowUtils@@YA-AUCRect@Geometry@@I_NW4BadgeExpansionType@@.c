/*
 * XREFs of ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x18020217C
 * Callers:
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x180201DDC (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AE.c)
 * Callees:
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801FD620 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

Geometry::CRect *__fastcall BadgeWindowUtils::MapExpandedRectToCollapsedRect(
        Geometry::CRect *result,
        int scaleFactor,
        bool mirrored,
        BadgeExpansionType expansionType,
        const BadgeWindowMetrics *metrics,
        const Geometry::CRect *expandedRect)
{
  __int128 v9; // xmm1
  int top; // ecx
  int left; // r8d
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  BadgeWindowMetrics physicalMetrics; // [rsp+20h] [rbp-38h] BYREF

  v9 = *(_OWORD *)&metrics->badgeIconMargins.cx;
  *(_OWORD *)&physicalMetrics.badgePlateSize.cx = *(_OWORD *)&metrics->badgePlateSize.cx;
  *(_QWORD *)&physicalMetrics.enterpriseIdTextRightMargin = *(_QWORD *)&metrics->enterpriseIdTextRightMargin;
  *(_OWORD *)&physicalMetrics.badgeIconMargins.cx = v9;
  BadgeWindowMetrics::ConvertToPhysicalMetrics(&physicalMetrics, scaleFactor);
  top = expandedRect->top;
  left = expandedRect->left;
  v12 = expandedRect->left + metrics->badgePlateSize.cx;
  result->top = top;
  v13 = metrics->badgePlateSize.cy + top;
  result->left = left;
  result->right = v12;
  result->bottom = v13;
  if ( expansionType == ForceExceptions )
  {
    v14 = expandedRect->right - left - physicalMetrics.badgePlateSize.cx;
    v12 += v14;
    result->right = v12;
    v15 = left + v14;
    result->left = left + v14;
  }
  else
  {
    v15 = left;
  }
  if ( mirrored )
  {
    v16 = left + expandedRect->right - v12;
    result->left = v16;
    result->right = v16 + v12 - v15;
  }
  return result;
}
