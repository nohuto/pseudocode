/*
 * XREFs of sub_1803CBC0C @ 0x1803CBC0C
 * Callers:
 *     sub_1803C91E0 @ 0x1803C91E0 (sub_1803C91E0.c)
 *     sub_1803C9690 @ 0x1803C9690 (sub_1803C9690.c)
 *     sub_1803C9BA0 @ 0x1803C9BA0 (sub_1803C9BA0.c)
 *     sub_1803C9F90 @ 0x1803C9F90 (sub_1803C9F90.c)
 *     sub_1803CA3E0 @ 0x1803CA3E0 (sub_1803CA3E0.c)
 *     sub_1803CB100 @ 0x1803CB100 (sub_1803CB100.c)
 *     sub_1803CB1A0 @ 0x1803CB1A0 (sub_1803CB1A0.c)
 *     sub_1803CB300 @ 0x1803CB300 (sub_1803CB300.c)
 *     sub_1803CB480 @ 0x1803CB480 (sub_1803CB480.c)
 *     sub_1803CB580 @ 0x1803CB580 (sub_1803CB580.c)
 *     sub_1803CB690 @ 0x1803CB690 (sub_1803CB690.c)
 * Callees:
 *     sub_1803CBC38 @ 0x1803CBC38 (sub_1803CBC38.c)
 */

__int64 __fastcall sub_1803CBC0C(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 184) )
    return sub_1803CBC38(a1, &stru_18063A298, a1 + 184);
  return result;
}
