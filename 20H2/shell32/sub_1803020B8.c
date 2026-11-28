/*
 * XREFs of sub_1803020B8 @ 0x1803020B8
 * Callers:
 *     ?dtor$4@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_1 @ 0x180470D7B (-dtor$4@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_1.c)
 *     ?dtor$6@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_6 @ 0x180470D8B (-dtor$6@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_6.c)
 * Callees:
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 */

_BOOL8 __fastcall sub_1803020B8(__int64 a1)
{
  void *v2; // rcx
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = sub_1800C2228(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
