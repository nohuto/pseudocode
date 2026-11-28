/*
 * XREFs of sub_1800FD960 @ 0x1800FD960
 * Callers:
 *     sub_1800FD22C @ 0x1800FD22C (sub_1800FD22C.c)
 *     sub_1800FD6E0 @ 0x1800FD6E0 (sub_1800FD6E0.c)
 *     sub_1800FD80C @ 0x1800FD80C (sub_1800FD80C.c)
 *     sub_1803CF510 @ 0x1803CF510 (sub_1803CF510.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FD960(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int v3; // r9d
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r8

  v3 = 0;
  if ( a2 >= *(_QWORD *)(a1 + 24) )
  {
    v4 = a2 - *(_QWORD *)(a1 + 24);
    v5 = v4 + a3;
    if ( v5 >= v4 )
      return v5 <= *(unsigned int *)(a1 + 32);
  }
  return v3;
}
