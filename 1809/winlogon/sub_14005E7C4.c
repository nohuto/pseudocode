/*
 * XREFs of sub_14005E7C4 @ 0x14005E7C4
 * Callers:
 *     sub_14005EBA4 @ 0x14005EBA4 (sub_14005EBA4.c)
 * Callees:
 *     sub_1400376C4 @ 0x1400376C4 (sub_1400376C4.c)
 *     sub_14005E874 @ 0x14005E874 (sub_14005E874.c)
 *     sub_140061704 @ 0x140061704 (sub_140061704.c)
 */

_QWORD *__fastcall sub_14005E7C4(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rcx
  bool v7; // zf

  *a1 = off_1400824F8;
  sub_1400376C4((__int64)(a1 + 1), (__int64)a1, 0LL, a3);
  sub_14005E874(a1 + 7, a2 + 56);
  a1[38] = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 304) = 0LL;
  v5 = a1[38];
  v6 = (_QWORD *)(v5 + 8);
  if ( !v5 )
    v6 = a1 + 7;
  a1[6] = v6;
  a1[5] = v6 + 5;
  v7 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( !v7 )
    sub_140061704(a2 + 8);
  return a1;
}
