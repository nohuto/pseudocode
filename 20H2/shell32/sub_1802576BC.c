/*
 * XREFs of sub_1802576BC @ 0x1802576BC
 * Callers:
 *     sub_180256DF0 @ 0x180256DF0 (sub_180256DF0.c)
 * Callees:
 *     sub_1802573AC @ 0x1802573AC (sub_1802573AC.c)
 *     sub_1802573E8 @ 0x1802573E8 (sub_1802573E8.c)
 *     sub_18025784C @ 0x18025784C (sub_18025784C.c)
 */

__int64 __fastcall sub_1802576BC(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v5; // r11
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  BOOL v9; // eax
  __int64 v10; // rcx

  v2 = *a1;
  if ( sub_1802573AC(a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v6 = sub_18025784C(a2 + 6, a1, v2);
    if ( v6 )
    {
      v7 = (a2 + 11 + 2 * v6) & 0xFFFFFFFFFFFFFFFCuLL;
      v8 = sub_1802573E8(a1, a2, v7);
      v9 = sub_1802573AC((v8 + v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL, 8uLL, (unsigned __int64)a1, v2);
      return v10 & -(__int64)v9;
    }
  }
  return v5;
}
