/*
 * XREFs of ?GetMetrics@BadgeWindow@@UEAA?AUBadgeWindowMetrics@@XZ @ 0x180091F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BadgeWindowMetrics *__fastcall BadgeWindow::GetMetrics(BadgeWindow *this, BadgeWindowMetrics *result)
{
  BadgeWindowMetrics *v2; // rax
  __int128 v3; // xmm1
  __int64 v4; // xmm0_8

  v2 = result;
  v3 = *(_OWORD *)&s_defaultBadgeWindowMetrics.badgeIconMargins.cx;
  *(_OWORD *)&result->badgePlateSize.cx = *(_OWORD *)&s_defaultBadgeWindowMetrics.badgePlateSize.cx;
  v4 = *(_QWORD *)&s_defaultBadgeWindowMetrics.enterpriseIdTextRightMargin;
  *(_OWORD *)&result->badgeIconMargins.cx = v3;
  *(_QWORD *)&result->enterpriseIdTextRightMargin = v4;
  return v2;
}
