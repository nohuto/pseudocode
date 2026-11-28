/*
 * XREFs of sub_1803445A0 @ 0x1803445A0
 * Callers:
 *     sub_180340FA0 @ 0x180340FA0 (sub_180340FA0.c)
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 * Callees:
 *     sub_180344E70 @ 0x180344E70 (sub_180344E70.c)
 */

__int64 __fastcall sub_1803445A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int *v4; // rdx

  v3 = sub_180344E70(a2, a2, a3);
  v4 = (unsigned int *)((v3 + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64));
  if ( v4 )
    return *v4;
  else
    return 0LL;
}
