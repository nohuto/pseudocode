/*
 * XREFs of ?GetMetrics@BadgeWindow@@UEAA?AUBadgeWindowMetrics@@XZ @ 0x180045380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindow::GetMetrics(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int128 v3; // xmm1
  __int64 v4; // xmm0_8

  result = a2;
  v3 = xmmword_180554140;
  *(_OWORD *)a2 = xmmword_180554130;
  v4 = qword_180554150;
  *(_OWORD *)(a2 + 16) = v3;
  *(_QWORD *)(a2 + 32) = v4;
  return result;
}
