/*
 * XREFs of ?GetTooltipInfo@CRatingsControl@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x180397A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::GetTooltipInfo(CRatingsControl *this, HDC a2, const struct tagSIZE *a3, int *a4)
{
  __int64 v4; // rdx
  BOOL v5; // eax

  v4 = *((_QWORD *)this + 11);
  v5 = *(_DWORD *)(v4 + 8) > a3->cx || *(_DWORD *)(v4 + 12) > a3->cy;
  *a4 = v5;
  return 0LL;
}
