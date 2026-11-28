/*
 * XREFs of sub_1804DEC68 @ 0x1804DEC68
 * Callers:
 *     sub_1804DCCEC @ 0x1804DCCEC (sub_1804DCCEC.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1804DEC68(__int64 a1, int a2, __int64 a3)
{
  int **v3; // r9
  __int64 v5; // rax

  v3 = *(int ***)(a1 + 16);
  if ( !v3 || a2 <= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 8) + 32LL))(
             *(_QWORD *)(a1 + 8),
             a3,
             260LL);
  v5 = sub_1800A7B40(*v3, a2 - 1);
  return sub_1804DF490(v5, a3, 260LL);
}
