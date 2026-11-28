/*
 * XREFs of sub_180234E40 @ 0x180234E40
 * Callers:
 *     sub_180233B88 @ 0x180233B88 (sub_180233B88.c)
 * Callees:
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180234FA4 @ 0x180234FA4 (sub_180234FA4.c)
 */

_QWORD *__fastcall sub_180234E40(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rcx
  bool v7; // zf

  *a1 = off_1805B2E40;
  sub_180048904((__int64)(a1 + 1), (__int64)a1, 0LL, a3);
  sub_180234FA4(a1 + 7, a2 + 56);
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
    sub_1800496AC(a2 + 8);
  return a1;
}
