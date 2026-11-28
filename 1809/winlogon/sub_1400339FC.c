/*
 * XREFs of sub_1400339FC @ 0x1400339FC
 * Callers:
 *     sub_140014670 @ 0x140014670 (sub_140014670.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1400339FC(__int64 a1)
{
  _TP_WORK *v2; // rcx

  v2 = *(_TP_WORK **)(a1 + 208);
  if ( v2 )
  {
    TpWaitForWork(v2, 0);
    TpReleaseWork(*(PTP_WORK *)(a1 + 208));
    *(_QWORD *)(a1 + 208) = 0LL;
  }
}
