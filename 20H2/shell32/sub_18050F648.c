/*
 * XREFs of sub_18050F648 @ 0x18050F648
 * Callers:
 *     sub_1802B8134 @ 0x1802B8134 (sub_1802B8134.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_18050F648(__int64 a1, int a2, __int64 a3, IID *a4, LPVOID *a5)
{
  IID *v6; // rax

  v6 = (IID *)sub_1800A0920(a1, a2);
  if ( v6 )
    return sub_180059254(v6, 0LL, 0x401u, 1, 2, a4, a5);
  else
    return 2147942487LL;
}
